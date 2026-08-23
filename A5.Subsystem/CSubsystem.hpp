// CSubsystem.hpp -- declares the CSubsystem abstract base class, the
// common interface that all robot subsystems (motor, sensor, battery,
// buzzer) must implement.
#ifndef CSUBSYSTEM_HPP
#define CSUBSYSTEM_HPP

// CSubsystem is an abstract base class defining the common interface
// for all robot subsystems. It cannot be instantiated directly; each
// derived subsystem must provide its own Update and Report behaviour.
class CSubsystem
{
    public:
    
        virtual ~CSubsystem(){}

        virtual void Update() = 0;

        // Print this subsystem's current status
        virtual void Report() = 0;

};

#endif