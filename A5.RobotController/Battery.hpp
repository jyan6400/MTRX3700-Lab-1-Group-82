// Battery.hpp -- declares the CBattery class, a subsystem that models
// battery charge, drains it based on the robot's current action mode,
// and reports its own status.
#ifndef BATTERY_HPP
#define BATTERY_HPP

#include "CSubsystem.hpp"
#include <string>

// Define robot action modes
const int Idle = 0;
const int Walk = 1;
const int Run = 2;
const int Work = 3;

// Define Battery States
const double BatteryLowerLimit = 0.0;
const double BatteryUpperLimit = 100.0;
const double BatterySafeLimit = 20.0;

// CBattery models a robot's battery. Its charge level drains over time
// depending on the robot's current action mode (Idle/Walk/Run/Work),
// and it can report its charge level and low-battery status.
class CBattery : public CSubsystem
{
    public:
        // Construct a battery with a name, an initial charge, and a starting action mode
        CBattery( const std::string& aName, double aChargeLevel, int aActionMode );

        // Drain the charge level based on the current action mode
        void Update();

        // Print the battery's current status
        void Report();

        // Return the current charge level
        double GetLevel();

        // Correct the mode if input number is out of range
        void SetActionMode( int aActionMode );

        // Return whether the battery is currently below its safe limit
        bool IsLow();

    private:
        // Battery's name
        std::string mName;

        // Current charge level, drains over time
        double mChargeLevel;

        // Current action mode, determines drain rate
        int mActionMode;

        // Check the charge level and react if it has dropped too low
        void CheckChargeLevel();
};


#endif