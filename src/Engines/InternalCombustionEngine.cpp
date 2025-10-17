#include <InternalCombustionEngine.h>

void InternalCombustionEngine::PerformEngineCycle(double dTime, double EnvironmentTempreture)
{
    if (this->getOverheatPoint() <= this->State.getTempreture())
        this->StopEngine();
    if (!this->isRunning)
        return;

    double currentTorque = this->Curve.getTorqueByVelocity(this->State.getVelocity());
    double acceleration = currentTorque / this->Inertia;
    double newVelocity = this->State.getVelocity() + acceleration * dTime;

    double rateHeating = currentTorque * this->RatioHeatingFromTorque + (this->State.getVelocity() * this->State.getVelocity()) * this->RatioHeatingFromVelocity;
    double rateCooling = this->RatioCoolingFromEnvironment * (EnvironmentTempreture - this->State.getTempreture());
    double newTemprature = this->State.getTempreture() + (rateHeating + rateCooling) * dTime;

    double newTime = this->State.getRunningTime() + dTime;

    this->State.setRunningTime(newTime);
    this->State.setTorque(currentTorque);
    this->State.setVelocity(newVelocity);
    this->State.setTempreture(newTemprature);
}

void InternalCombustionEngine::StartEngine(double EnvironmentTempreture)
{
    if (this->isRunning)
        return;

    this->isRunning = true;

    this->State.setTorque(0.0);
    this->State.setVelocity(0.0);
    this->State.setRunningTime(0.0);
    this->State.setTempreture(EnvironmentTempreture);
}

void InternalCombustionEngine::StopEngine()
{
    if (!this->isRunning)
        return;

    this->isRunning = false;
}

void InternalCombustionEngine::Display()
{
    std::cout << "Internal Combustion Engine: {\n";
    std::cout << "\tInertia: " << this->getInertia() << '\n';
    std::cout << "\tOverheat Point: " << this->getOverheatPoint() << '\n';
    std::cout << "\tRatio Heating From Torque: " << this->getRatioHeatingFromTorque() << '\n';
    std::cout << "\tRatio Heating From Velocity: " << this->getRatioHeatingFromVelocity() << '\n';
    std::cout << "\tRatio Cooling From Environment: " << this->getRatioCoolingFromEnvironment() << '\n';
    this->State.Display();
    std::cout << '}' << std::endl;
}

double InternalCombustionEngine::CalculateEnginePower()
{
    return this->Curve.getTorqueByVelocity(this->State.getVelocity()) * this->State.getVelocity() / 1000.0;
}
