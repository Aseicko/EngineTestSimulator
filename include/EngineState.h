#pragma once

#include <iostream>

#ifndef EngineStateHeader
#define EngineStateHeader

class EngineState
{
protected:
    double Torque = 0.0;
    double Velocity = 0.0;
    double Tempreture = 0.0;
    double RunningTime = 0.0;

public:
    EngineState() = default;
    EngineState(
        double torque,
        double velocity,
        double tempreture,
        double runnginTime)
    {
        this->Torque = torque;
        this->Velocity = velocity;
        this->Tempreture = tempreture;
        this->RunningTime = runnginTime;
    }
    ~EngineState() = default;

    void Display();

#pragma region get
    double getTorque() const { return this->Torque; }
    double getVelocity() const { return this->Velocity; }
    double getTempreture() const { return this->Tempreture; }
    double getRunningTime() const { return this->RunningTime; }
#pragma endregion

#pragma region set
    void setTorque(const double newValue) { this->Torque = newValue; }
    void setVelocity(const double newValue) { this->Velocity = newValue; }
    void setTempreture(const double newValue) { this->Tempreture = newValue; }
    void setRunningTime(const double newValue) { this->RunningTime = newValue; }
#pragma endregion
};

#endif
