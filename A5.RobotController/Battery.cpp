// Battery.cpp
//
// Implements the CBattery subsystem.

#include "Battery.hpp"

#include <iostream>

//---CBattery Implementation----------------------------------------------------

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

//---Update---------------------------------------------------------------------
// Drains the battery according to the robot's current action mode.
void CBattery::Update()
{
  double ConsumptionRate = 0.0;

  if( mActionMode == Idle )
  {
    ConsumptionRate = 0.5;
  }
  else if( mActionMode == Walk )
  {
    ConsumptionRate = 1.0;
  }
  else if( mActionMode == Run )
  {
    ConsumptionRate = 2.0;
  }
  else if( mActionMode == Work )
  {
    ConsumptionRate = 3.0;
  }

  mChargeLevel -= ConsumptionRate;

  CheckChargeLevel();
}

//---Report---------------------------------------------------------------------
// Prints the battery's current charge level.
void CBattery::Report()
{
  std::cout << mName
            << " Charge level: "
            << mChargeLevel
            << std::endl;
}

//---GetLevel-------------------------------------------------------------------
// Returns the battery's current charge level.
double CBattery::GetLevel()
{
  return mChargeLevel;
}

//---SetActionMode--------------------------------------------------------------
// Stores a valid action mode, constraining values outside the valid range.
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

//---IsLow----------------------------------------------------------------------
// Returns whether the charge is below the safe battery limit.
bool CBattery::IsLow()
{
  return mChargeLevel < BatterySafeLimit;
}

//---CheckChargeLevel-----------------------------------------------------------
// Constrains the battery charge to its valid range.
void CBattery::CheckChargeLevel()
{
  if( mChargeLevel > BatteryUpperLimit )
  {
    mChargeLevel = BatteryUpperLimit;
  }
  else if( mChargeLevel < BatteryLowerLimit )
  {
    mChargeLevel = BatteryLowerLimit;
  }
}