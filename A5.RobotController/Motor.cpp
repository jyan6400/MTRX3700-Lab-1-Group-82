// Motor.cpp
//
// Implements the CMotor subsystem.

#include "Motor.hpp"

#include <iostream>

//---CMotor Implementation------------------------------------------------------

CMotor::CMotor( const std::string& aName,
                double aTargetSpeed,
                double aAcceleration )
  : mName( aName ),
    mCurrentSpeed( 0.0 ),
    mTargetSpeed( aTargetSpeed ),
    mAcceleration( aAcceleration )
{
}

//---Update---------------------------------------------------------------------
// Moves the current speed towards the target without overshooting it.
void CMotor::Update()
{
  if( mCurrentSpeed < mTargetSpeed )
  {
    mCurrentSpeed += mAcceleration;

    if( mCurrentSpeed > mTargetSpeed )
    {
      mCurrentSpeed = mTargetSpeed;
    }
  }
  else if( mCurrentSpeed > mTargetSpeed )
  {
    mCurrentSpeed -= mAcceleration;

    if( mCurrentSpeed < mTargetSpeed )
    {
      mCurrentSpeed = mTargetSpeed;
    }
  }
}

//---Report---------------------------------------------------------------------
// Prints the motor's current and target speeds.
void CMotor::Report()
{
  std::cout << mName
            << " Current speed: " << mCurrentSpeed
            << ", Target speed: " << mTargetSpeed
            << std::endl;
}

//---SetSpeeds------------------------------------------------------------------
// Changes the motor's target speed and acceleration.
void CMotor::SetSpeeds( double aTargetSpeed, double aAcceleration )
{
  mTargetSpeed = aTargetSpeed;
  mAcceleration = aAcceleration;
}