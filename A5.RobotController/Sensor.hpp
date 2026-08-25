// Sensor.hpp
//
// Declares the CSensor subsystem, which stores and reports the robot's
// current compass heading.

#ifndef SENSOR_HPP
#define SENSOR_HPP

#include "CSubsystem.hpp"

#include <string>

// Robot compass directions.
const int North = 0;
const int NorthEast = 1;
const int East = 2;
const int SouthEast = 3;
const int South = 4;
const int SouthWest = 5;
const int West = 6;
const int NorthWest = 7;

class CSensor : public CSubsystem
{
  public:
    // Constructs a sensor with a name.
    CSensor( const std::string& aName );

    // Performs the sensor's periodic update.
    void Update();

    // Reports the current compass heading.
    void Report();

    // Sets the sensor heading, wrapping values into the valid range.
    void SetDirection( int aDirection );

    // Returns the current heading.
    int GetDirection();

  private:
    std::string mName;
    int mDirection;
};

#endif