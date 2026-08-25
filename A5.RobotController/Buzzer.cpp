// Buzzer.cpp
//
// Implements the CBuzzer subsystem.

#include "Buzzer.hpp"

#include <iostream>

//---CBuzzer Implementation-----------------------------------------------------

CBuzzer::CBuzzer( const std::string& aName )
  : mName( aName ),
    mIsRinging( false )
{
}

//---Update---------------------------------------------------------------------
// The buzzer currently has no automatic periodic behaviour.
void CBuzzer::Update()
{
}

//---Report---------------------------------------------------------------------
// Prints whether the buzzer is currently ringing.
void CBuzzer::Report()
{
  std::cout << mName
            << " Ringing: "
            << ( mIsRinging ? "YES" : "no" )
            << std::endl;
}

//---SetAlarm-------------------------------------------------------------------
// Sets the buzzer's ringing state.
void CBuzzer::SetAlarm( bool aRinging )
{
  mIsRinging = aRinging;
}