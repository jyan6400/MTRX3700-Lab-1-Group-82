// Battery.hpp
//
// Declares the CBattery subsystem, which stores battery charge and drains it
// according to the robot's current action mode.

#ifndef BATTERY_HPP
#define BATTERY_HPP

#include "CSubsystem.hpp"

#include <string>

// Robot action modes.
const int Idle = 0;
const int Walk = 1;
const int Run = 2;
const int Work = 3;

// Battery limits.
const double BatteryLowerLimit = 0.0;
const double BatteryUpperLimit = 100.0;
const double BatterySafeLimit = 20.0;

class CBattery : public CSubsystem
{
  public:
    // Constructs a battery with a name, initial charge and action mode.
    CBattery( const std::string& aName,
              double aChargeLevel,
              int aActionMode );

    // Reduces charge according to the current action mode.
    void Update();

    // Reports the current charge level.
    void Report();

    // Returns the current charge level.
    double GetLevel();

    // Sets the action mode, constraining it to the valid range.
    void SetActionMode( int aActionMode );

    // Returns true when the charge is below the safe limit.
    bool IsLow();

  private:
    // Constrains the charge level to the valid battery range.
    void CheckChargeLevel();

    std::string mName;
    double mChargeLevel;
    int mActionMode;
};

#endif