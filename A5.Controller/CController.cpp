// CController.cpp
//
// Implements the robot controller. Each cycle it updates every registered
// subsystem and then reports the state of every subsystem.

#include "CController.hpp"

//---CController Implementation------------------------------------------------

CController::CController()
  : mSubsystemCount( 0 )
{
  for( int i = 0; i < MaxSubsystems; ++i )
  {
    mpSubsystems[i] = 0;
  }
}

//---AddSubsystem---------------------------------------------------------------
// Adds a subsystem to the controller if there is space available.
void CController::AddSubsystem( CSubsystem* apSubsystem )
{
  if( mSubsystemCount < MaxSubsystems )
  {
    mpSubsystems[mSubsystemCount] = apSubsystem;
    ++mSubsystemCount;
  }
}

//---RunCycle-------------------------------------------------------------------
// Runs one controller cycle by updating every subsystem, then reporting each
// subsystem's current state.
void CController::RunCycle()
{
  for( int i = 0; i < mSubsystemCount; ++i )
  {
    mpSubsystems[i]->Update();
  }

  for( int i = 0; i < mSubsystemCount; ++i )
  {
    mpSubsystems[i]->Report();
  }
}