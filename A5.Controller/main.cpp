// main.cpp
//
// Integrates the robot controller with the robot subsystems and runs the
// complete system for several cycles to demonstrate changing subsystem state.

#include <iostream>

#include "CController.hpp"
#include "Motor.hpp"
#include "Sensor.hpp"
#include "Battery.hpp"
#include "Buzzer.hpp"

//--Consts---------------------------------------------------------------------
const int NumCycles = 4;

//---main----------------------------------------------------------------------
int main()
{
  CDriveMotor driveMotor;
  CLineDetector lineDetector;
  CBattery battery;
  CBuzzer buzzer;

  CController controller;

  controller.AddSubsystem( &driveMotor );
  controller.AddSubsystem( &lineDetector );
  controller.AddSubsystem( &battery );
  controller.AddSubsystem( &buzzer );

  for( int i = 0; i < NumCycles; ++i )
  {
    std::cout << "Cycle " << i + 1 << std::endl;

    controller.RunCycle();

    std::cout << std::endl;
  }

  return 0;
}