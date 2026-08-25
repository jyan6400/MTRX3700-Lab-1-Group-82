// main.cpp
//
// Integrates and tests the robot controller with the motor, sensor, battery
// and buzzer subsystems over several simulation cycles.

#include <iostream>

#include "CController.hpp"
#include "Motor.hpp"
#include "Sensor.hpp"
#include "Battery.hpp"
#include "Buzzer.hpp"

//--Consts---------------------------------------------------------------------
const int NumCycles = 6;

//---main----------------------------------------------------------------------
int main()
{
  CMotor Motor( "Drive Motor", 4.0, 1.0 );
  CSensor Sensor( "Direction Sensor" );
  CBattery Battery( "Battery", 24.0, Idle );
  CBuzzer Buzzer( "Warning Buzzer" );

  CController Controller( &Motor, &Sensor, &Battery, &Buzzer );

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

    if( i == 4 )
    {
      Sensor.SetDirection( South );
    }

    std::cout << "Cycle " << i + 1 << std::endl;

    Controller.RunCycle();

    std::cout << std::endl;
  }

  return 0;
}