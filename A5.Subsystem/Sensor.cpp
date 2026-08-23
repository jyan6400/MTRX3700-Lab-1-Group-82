#include "Sensor.hpp"
#include <iostream>


CSensor:: CSensor( const std::string& aName )
  : mName( aName ),
    mDirection( 0 )
{}

void CSensor::Update()
{}

void CSensor::Report()
{
    std::string directionNames[8] = { "North", "North-East", "East", "South-East",
                                     "South", "South-West", "West", "North-West" };
    std::cout << mName << " heading: " << directionNames[ mDirection ] << std::endl;
}

void CSensor::SetDirection( int aDirection )
{
    // Correct the value if it is larger than 7
    mDirection = aDirection % 8;  
    
    // Correct the value if the number is between -1 and -7
    if ( mDirection < 0 )           
    {
        mDirection += 8;
    }
}

int CSensor::GetDirection()
{
    return mDirection;
}