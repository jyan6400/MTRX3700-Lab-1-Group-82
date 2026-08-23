#include "Buzzer.hpp"
#include <iostream>

CBuzzer:: CBuzzer( const std::string& aName )
  : mName( aName ),
    mIsRinging( false )
{}

void CBuzzer::Update()
{}

void CBuzzer::Report()
{
    std::cout << mName << " Ringing: " << ( mIsRinging ? "YES" : "no" ) << std::endl;
}

void CBuzzer::SetAlarm( bool aRinging )
{
    mIsRinging = aRinging;
} 