#include <TestStandMaxPower.h>

void TestStandMaxPower::Execute()
{
    bool isAccelerating = true;
    double prevMaxPower = 0.0;

    this->CurrentEngine->StartEngine(this->EnvironmentTempreture);
    while (isAccelerating && this->CurrentEngine->getIsRunning())
    {
        this->CurrentEngine->PerformEngineCycle(this->DeltaTime, this->EnvironmentTempreture);

        isAccelerating = (this->CurrentEngine->CalculateEnginePower() <= prevMaxPower) ? false : true;
        prevMaxPower = this->CurrentEngine->CalculateEnginePower();
    }
    this->CurrentEngine->StopEngine();
}

void TestStandMaxPower::Display()
{
    std::cout << "Test Stand Max Power: {\n";
    std::cout << "\tDelta Time: " << this->DeltaTime << '\n';
    std::cout << "\tEnvironment Tempreture: " << this->EnvironmentTempreture << '\n';
    this->CurrentEngine->Display();
    std::cout << '}' << std::endl;
}
