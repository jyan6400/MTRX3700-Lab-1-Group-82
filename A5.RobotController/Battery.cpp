#include "Battery.hpp"
#include <iostream>

CBattery::CBattery( const std::string& aName,
                    double aChargeLevel,
                    int aActionMode )
  : mName( aName ),
    mChargeLevel( aChargeLevel ),
    mActionMode( Idle )
{
  CheckChargeLevel();
  SetActionMode( aActionMode );
}

void CBattery::Update()
{
    double ConsumptionRate = 0.0;

    if( mActionMode == Idle)
    {
        ConsumptionRate = 0.5;
    }
    else if( mActionMode == Walk)
    {
        ConsumptionRate = 1.0;
    }
    else if( mActionMode == Run)
    {
        ConsumptionRate = 2.0;
    }
    else if( mActionMode == Work)
    {
        ConsumptionRate = 3.0;
    }

    mChargeLevel -= ConsumptionRate;
    CheckChargeLevel();
}

void CBattery::Report()
{
    std::cout << mName << " Charge level: " << mChargeLevel << std::endl;
}

double CBattery::GetLevel()
{
    return mChargeLevel;
}

void CBattery::SetActionMode( int aActionMode )
{
    if( aActionMode > Work )
    {
        mActionMode = Work;
    }
    else if( aActionMode < Idle )
    {
        mActionMode = Idle;
    }
    else
    {
        mActionMode = aActionMode;
    }
}

bool CBattery::IsLow()
{
    if( mChargeLevel < BatterySafeLimit )
    {
        return true;
    }
    else
    {
        return false;
    }
}
void CBattery::CheckChargeLevel()
{
    // Prevent inputting a value exceeding the full battery capacity
    if ( mChargeLevel > BatteryUpperLimit )
    {
        mChargeLevel = BatteryUpperLimit;
    }

    // Prevent input of values lower than the minimum battery level value
    else if ( mChargeLevel < BatteryLowerLimit )
    {
        mChargeLevel = BatteryLowerLimit;
    }
}
