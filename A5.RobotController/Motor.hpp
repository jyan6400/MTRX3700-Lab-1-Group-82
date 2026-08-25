// Motor.hpp
//
// Declares the CMotor subsystem, which models a motor accelerating or
// decelerating towards a target speed.

#ifndef MOTOR_HPP
#define MOTOR_HPP

#include "CSubsystem.hpp"

#include <string>

class CMotor : public CSubsystem
{
  public:
    // Constructs a motor with a name, target speed and acceleration.
    CMotor( const std::string& aName,
            double aTargetSpeed,
            double aAcceleration );

    // Moves the current speed towards the target speed.
    void Update();

    // Reports the motor's current and target speeds.
    void Report();

    // Sets the motor's target speed and acceleration.
    void SetSpeeds( double aTargetSpeed, double aAcceleration );

  private:
    std::string mName;
    double mCurrentSpeed;
    double mTargetSpeed;
    double mAcceleration;
};

#endif