// Sensor.hpp -- declares the CSensor class, a subsystem that models
// sensor detecting and update new direction with command from controller
// and reports its own status.
#ifndef SENSOR_HPP
#define SENSOR_HPP

#include "CSubsystem.hpp"
#include <string>

// Define eight base directions
const int North = 0;
const int NorthEast = 1;
const int East = 2;
const int SouthEast = 3;
const int South = 4;
const int SouthWest = 5; 
const int West = 6;
const int NorthWest = 7;

// CSensor models a robot's directional sensor. It stores the robot's
// current heading, which can be set with command, and reports that
// heading as one of eight compass directions.
class CSensor : public CSubsystem
{
    public:
        // Construct a sensor with a name
        CSensor( const std::string& aName);

        // Update the sensor's state each simulation step, 
        // currently no periodic behaviour
        void Update();

        // Print the robot's current direction
        void Report();

        // Set the robot's direction and correct the
        // value if value is not between 0-7
        void SetDirection( int aDirection );

        // Return the sensor's current heading, 
        // as one of the direction constants (0-7)
        int GetDirection();

    private:
        // Sensor's name
        std::string mName;

        // Current direction
        int mDirection;
};

#endif