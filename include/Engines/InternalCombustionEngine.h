#pragma once
#include <BaseEngine.h>

#ifndef InternalCombustionEngineHeader
#define InternalCombustionEngineHeader

class InternalCombustionEngine : public BaseEngine
{
public:
    using BaseEngine::BaseEngine;

    void PerformEngineCycle(double dTime, double EnvironmentTempreture) override;
    void StartEngine(double EnvironmentTempreture) override;
    void StopEngine() override;
    void Display() override;

    double CalculateEnginePower() override;
};

#endif
