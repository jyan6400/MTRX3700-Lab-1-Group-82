#include "Motor.hpp"
#include <iostream>

CMotor:: CMotor( const std::string& aName, double aTargetSpeed, double aAcceleration )
  : mName( aName ),
    mCurrentSpeed( 0.0 ),
    mTargetSpeed( aTargetSpeed ),
    mAcceleration( aAcceleration )
{}

void CMotor::Update()
{
    // Acceleration
    if ( mCurrentSpeed < mTargetSpeed )
    {
        mCurrentSpeed += mAcceleration;
        if ( mCurrentSpeed > mTargetSpeed ) 
        {
            mCurrentSpeed = mTargetSpeed;
        }
    }
    // Deceleration
    else if ( mCurrentSpeed > mTargetSpeed )
    {
        mCurrentSpeed -= mAcceleration;
        if ( mCurrentSpeed < mTargetSpeed )
        {
            mCurrentSpeed = mTargetSpeed;
        }
    }
}

void CMotor::Report()
{
  std::cout << mName << " Current speed: " << mCurrentSpeed
            << ", Target speed: " << mTargetSpeed << std::endl;
}

void CMotor::SetSpeeds( double aTargetSpeed, double aAcceleration )
{
    mTargetSpeed = aTargetSpeed;
    mAcceleration = aAcceleration;
}
