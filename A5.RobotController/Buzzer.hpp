// Buzzer.hpp -- declares the CBuzzer class, a subsystem that models
// buzzer ringing, it rings when controller sends a command,
// and reports its own status.
#ifndef BUZZER_HPP
#define BUZZER_HPP

#include "CSubsystem.hpp"
#include <string>

// CBuzzer models a robot's buzzer, which rings or stops ringing based
// on a command from the controller, and can report its ringing status.
class CBuzzer : public CSubsystem
{
    public:
        // Construct a buzzer with a name
        CBuzzer( const std::string& aName );

        // Update the buzzer's state each simulation step, 
        // currently no periodic behaviour
        void Update();

        // Print the buzzer's current status
        void Report();

        // Set an alarm as long as controller send a command
        void SetAlarm( bool aRinging );

    private:
        // Buzzer's name
        std::string mName;

        // Whether the buzzer is currently ringing
        bool mIsRinging;
};


#endif