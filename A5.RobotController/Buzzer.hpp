// Buzzer.hpp
//
// Declares the CBuzzer subsystem, which stores and reports whether the robot's
// warning buzzer is ringing.

#ifndef BUZZER_HPP
#define BUZZER_HPP

#include "CSubsystem.hpp"

#include <string>

class CBuzzer : public CSubsystem
{
  public:
    // Constructs a buzzer with a name.
    CBuzzer( const std::string& aName );

    // Performs the buzzer's periodic update.
    void Update();

    // Reports whether the buzzer is ringing.
    void Report();

    // Sets whether the buzzer is ringing.
    void SetAlarm( bool aRinging );

  private:
    std::string mName;
    bool mIsRinging;
};

#endif