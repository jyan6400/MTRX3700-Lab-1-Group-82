// CController.hpp
//
// Declares the robot controller. The controller manages all subsystems through
// the common CSubsystem interface and coordinates interactions between the
// robot's sensor, motor, battery and buzzer.

#ifndef CCONTROLLER_HPP
#define CCONTROLLER_HPP

#include "CSubsystem.hpp"
#include "Motor.hpp"
#include "Sensor.hpp"
#include "Battery.hpp"
#include "Buzzer.hpp"

const int MaxSubsystems = 10;

class CController
{
  public:
    CController( CMotor* apMotor,
                 CSensor* apSensor,
                 CBattery* apBattery,
                 CBuzzer* apBuzzer );

    void AddSubsystem( CSubsystem* apSubsystem );
    void RunCycle();

  private:
    void ApplyControl();

    CSubsystem* mpSubsystems[MaxSubsystems];
    int mSubsystemCount;

    CMotor* mpMotor;
    CSensor* mpSensor;
    CBattery* mpBattery;
    CBuzzer* mpBuzzer;
};

#endif