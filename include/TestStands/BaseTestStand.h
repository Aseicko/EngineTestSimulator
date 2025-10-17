#pragma once

#include <BaseEngine.h>

#ifndef BaseTestStandHeader
#define BaseTestStandHeader

class BaseTestStand
{
protected:
    double DeltaTime;
    double EnvironmentTempreture;
    BaseEngine *CurrentEngine;

public:
    BaseTestStand(double deltaTime, double environmentTempreture, BaseEngine *engine)
    {
        this->DeltaTime = deltaTime;
        this->EnvironmentTempreture = environmentTempreture;
        this->CurrentEngine = engine;
    }
    ~BaseTestStand() = default;

    virtual void Execute() = 0;
    virtual void Display() = 0;
};

#endif
