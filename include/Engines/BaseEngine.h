#pragma once
#include <EngineState.h>
#include <TorqueCurve.h>

#ifndef BaseEngineHeader
#define BaseEngineHeader

class BaseEngine
{
protected:
    double Inertia = 0.0;
    double OverheatPoint = 0.0;
    double RatioHeatingFromTorque = 0.0;
    double RatioHeatingFromVelocity = 0.0;
    double RatioCoolingFromEnvironment = 0.0;
    bool isRunning = false;
    EngineState State;
    TorqueCurve Curve;

public:
    BaseEngine() = default;
    BaseEngine(
        double inertia,
        double overheatPoint,
        double ratioHeatingFromTorque,
        double ratioHeatingFromVelocity,
        double ratioCoolingFromEnvironment,
        TorqueCurve curve)
    {
        this->Inertia = inertia;
        this->OverheatPoint = overheatPoint;
        this->RatioHeatingFromTorque = ratioHeatingFromTorque;
        this->RatioHeatingFromVelocity = ratioHeatingFromVelocity;
        this->RatioCoolingFromEnvironment = ratioCoolingFromEnvironment;
        this->Curve = curve;
    }
    ~BaseEngine() = default;

    virtual void PerformEngineCycle(double dTime, double EnvironmentTempreture) = 0;
    virtual void StartEngine(double EnvironmentTempreture) = 0;
    virtual void StopEngine() = 0;
    virtual void Display() = 0;

    virtual double CalculateEnginePower() = 0;

#pragma region get
    double getInertia() const { return this->Inertia; }
    double getOverheatPoint() const { return this->OverheatPoint; }
    double getRatioHeatingFromTorque() const { return this->RatioHeatingFromTorque; }
    double getRatioHeatingFromVelocity() const { return this->RatioHeatingFromVelocity; }
    double getRatioCoolingFromEnvironment() const { return this->RatioCoolingFromEnvironment; }
    bool getIsRunning() const { return this->isRunning; }
    const EngineState &getEngineState() const { return this->State; }
#pragma endregion

#pragma region set
    void setInertia(double newValue) { this->Inertia = newValue; }
    void setOverheatPoint(double newValue) { this->OverheatPoint = newValue; }
    void setRatioHeatingFromTorque(double newValue) { this->RatioHeatingFromTorque = newValue; }
    void setRatioHeatingFromVelocity(double newValue) { this->RatioHeatingFromVelocity = newValue; }
    void setRatioCoolingFromEnvironment(double newValue) { this->RatioCoolingFromEnvironment = newValue; }
#pragma endregion
};

#endif
