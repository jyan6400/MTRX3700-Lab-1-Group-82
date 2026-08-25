// CSubsystem.hpp
//
// Declares the common interface implemented by all robot subsystems.

#ifndef CSUBSYSTEM_HPP
#define CSUBSYSTEM_HPP

class CSubsystem
{
  public:
    virtual ~CSubsystem();

    virtual void Update() = 0;
    virtual void Report() = 0;
};

#endif