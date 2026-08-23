// main.cpp
//
// Integrates the robot controller with the motor, sensor, battery and buzzer
// subsystems. The program registers each subsystem with the controller and
// runs the complete system for several cycles.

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
  CMotor Motor( "Drive Motor", 4.0, 1.0 );
  CSensor Sensor( "Direction Sensor" );
  CBattery Battery( "Battery", 100.0, 0 );
  CBuzzer Buzzer( "Warning Buzzer" );

  CController Controller;

  Controller.AddSubsystem( &Motor );
  Controller.AddSubsystem( &Sensor );
  Controller.AddSubsystem( &Battery );
  Controller.AddSubsystem( &Buzzer );

  for( int i = 0; i < NumCycles; ++i )
  {
    std::cout << "Cycle " << i + 1 << std::endl;

    Controller.RunCycle();

    std::cout << std::endl;
  }

  return 0;
}