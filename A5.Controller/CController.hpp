// CController.hpp
//
// Declares the robot controller. The controller manages a collection of
// subsystems through the common CSubsystem interface.

#ifndef CCONTROLLER_HPP
#define CCONTROLLER_HPP

#include "../A5.Subsystem/CSubsystem.hpp"

const int MaxSubsystems = 10;

class CController
{
  public:
    CController();

    void AddSubsystem( CSubsystem* apSubsystem );
    void RunCycle();

  private:
    CSubsystem* mpSubsystems[MaxSubsystems];
    int mSubsystemCount;
};

#endif