// CController.cpp
//
// Implements the robot controller. Each cycle it updates every registered
// subsystem, coordinates the robot's behaviour, and reports every subsystem.

#include "CController.hpp"

//---CController Implementation------------------------------------------------

CController::CController( CMotor* apMotor,
                          CSensor* apSensor,
                          CBattery* apBattery,
                          CBuzzer* apBuzzer )
  : mSubsystemCount( 0 ),
    mpMotor( apMotor ),
    mpSensor( apSensor ),
    mpBattery( apBattery ),
    mpBuzzer( apBuzzer )
{
  for( int i = 0; i < MaxSubsystems; ++i )
  {
    mpSubsystems[i] = 0;
  }
}

//---AddSubsystem---------------------------------------------------------------
// Adds a subsystem to the controller if space is available.
void CController::AddSubsystem( CSubsystem* apSubsystem )
{
  if( mSubsystemCount < MaxSubsystems )
  {
    mpSubsystems[mSubsystemCount] = apSubsystem;
    ++mSubsystemCount;
  }
}

//---RunCycle-------------------------------------------------------------------
// Updates all subsystems, applies controller decisions, then reports all states.
void CController::RunCycle()
{
  for( int i = 0; i < mSubsystemCount; ++i )
  {
    mpSubsystems[i]->Update();
  }

  ApplyControl();

  for( int i = 0; i < mSubsystemCount; ++i )
  {
    mpSubsystems[i]->Report();
  }
}

//---ApplyControl---------------------------------------------------------------
// Coordinates subsystem behaviour based on the robot's current state.
void CController::ApplyControl()
{
  int direction = mpSensor->GetDirection();

  if( direction == North )
  {
    mpMotor->SetSpeeds( 4.0, 1.0 );
    mpBattery->SetActionMode( Run );
  }
  else if( direction == East || direction == West )
  {
    mpMotor->SetSpeeds( 2.0, 1.0 );
    mpBattery->SetActionMode( Walk );
  }
  else
  {
    mpMotor->SetSpeeds( 1.0, 1.0 );
    mpBattery->SetActionMode( Idle );
  }

  mpBuzzer->SetAlarm( mpBattery->IsLow() );
}