#include <TorqueCurve.h>

double TorqueCurve::getTorqueByVelocity(double v)
{
    if (this->curve.empty())
        return 0.0;
    if (v >= this->curve.back().Velocity)
        return this->curve.back().Torque;
    if (v <= this->curve.front().Velocity)
        return this->curve.front().Torque;

    for (size_t i = 0; i < this->curve.size() - 1; i++)
    {
        if (!(v >= this->curve[i].Velocity && v <= this->curve[i + 1].Velocity))
            continue;

        double x1 = this->curve[i].Velocity;
        double x2 = this->curve[i + 1].Velocity;
        double y1 = this->curve[i].Torque;
        double y2 = this->curve[i + 1].Torque;

        return y1 + (v - x1) * (y2 - y1) / (x2 - x1);
    }

    return this->curve.back().Torque;
}
