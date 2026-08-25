// main.cpp
//
// Creates the robot subsystems, registers them with the controller and runs
// the integrated system for several cycles.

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
  CBattery Battery( "Battery", 100.0, Idle );
  CBuzzer Buzzer( "Warning Buzzer" );

  CController Controller;

  Controller.AddSubsystem( &Motor );
  Controller.AddSubsystem( &Sensor );
  Controller.AddSubsystem( &Battery );
  Controller.AddSubsystem( &Buzzer );

  for( int i = 0; i < NumCycles; ++i )
  {
    if( i == 2 )
    {
      Sensor.SetDirection( East );
    }

    std::cout << "Cycle " << i + 1 << std::endl;

    Controller.RunCycle();

    std::cout << std::endl;
  }

  return 0;
}