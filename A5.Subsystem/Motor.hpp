// Motor.hpp -- declares the CMotor class, a subsystem that models a
// motor accelerating or decelerating towards a target speed, and
// reports its own status.
#ifndef MOTOR_HPP
#define MOTOR_HPP

#include "CSubsystem.hpp"
#include <string>

// CMotor models a robot's motor. Its current speed moves towards a
// target speed at a given acceleration each update, and it can report
// its current and target speed.
class CMotor : public CSubsystem
{
    public:
        // Construct a motor with a name, an target speed, and a suitable acceleration
        CMotor( const std::string& aName, double aTargetSpeed, double aAcceleration );

        // Move the current speed towards the target speed, limited by the acceleration
        void Update();

        // Print the motor's current and target speed
        void Report();

        // Change the motor's target speed and acceleration        
        void SetSpeeds( double aTargetSpeed, double aAcceleration );

    private:
        // Motor's name
        std::string mName;

        // Current speed
        double mCurrentSpeed;

        // The speed that motor is accelerating to
        double mTargetSpeed;

        // How quickly current speed can change towards the target speed
        double mAcceleration;
};


#endif