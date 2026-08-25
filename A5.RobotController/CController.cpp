// CController.cpp
//
// Implements the robot controller. Each cycle every registered subsystem is
// updated and then reports its current state.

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
// Adds a valid subsystem to the controller if space is available.
void CController::AddSubsystem( CSubsystem* apSubsystem )
{
  if( apSubsystem != 0 && mSubsystemCount < MaxSubsystems )
  {
    mpSubsystems[mSubsystemCount] = apSubsystem;
    ++mSubsystemCount;
  }
}

//---RunCycle-------------------------------------------------------------------
// Updates every registered subsystem before reporting each subsystem's state.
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