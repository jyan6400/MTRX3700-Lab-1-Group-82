// Sensor.cpp
//
// Implements the CSensor subsystem.

#include "Sensor.hpp"

#include <iostream>

//---CSensor Implementation-----------------------------------------------------

CSensor::CSensor( const std::string& aName )
  : mName( aName ),
    mDirection( North )
{
}

//---Update---------------------------------------------------------------------
// The sensor currently has no automatic periodic behaviour.
void CSensor::Update()
{
}

//---Report---------------------------------------------------------------------
// Prints the sensor's current compass heading.
void CSensor::Report()
{
  std::string DirectionNames[8] =
  {
    "North",
    "North-East",
    "East",
    "South-East",
    "South",
    "South-West",
    "West",
    "North-West"
  };

  std::cout << mName
            << " heading: "
            << DirectionNames[mDirection]
            << std::endl;
}

//---SetDirection---------------------------------------------------------------
// Stores the heading and wraps values into the range 0 to 7.
void CSensor::SetDirection( int aDirection )
{
  mDirection = aDirection % 8;

  if( mDirection < 0 )
  {
    mDirection += 8;
  }
}

//---GetDirection---------------------------------------------------------------
// Returns the current compass heading.
int CSensor::GetDirection()
{
  return mDirection;
}