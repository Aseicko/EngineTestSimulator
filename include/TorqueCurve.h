#pragma once
#include <vector>

#ifndef TorquePointHeader
#define TorquePointHeader

struct TorquePoint
{
public:
    double Torque;
    double Velocity;

    TorquePoint(double t, double v)
    {
        this->Torque = t;
        this->Velocity = v;
    }
};

#endif

#ifndef TorqueCurveHeader
#define TorqueCurveHeader

struct TorqueCurve
{
public:
    std::vector<TorquePoint> curve;

    double getTorqueByVelocity(double v);
};

#endif
