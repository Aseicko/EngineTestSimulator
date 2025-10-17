#include <TestStandOverheatTime.h>

void TestStandOverheatTime::Execute()
{
    int RunningTime = 0;

    this->CurrentEngine->StartEngine(this->EnvironmentTempreture);
    while (this->CurrentEngine->getIsRunning() && RunningTime++ < this->MaxTestTime)
    {
        this->CurrentEngine->PerformEngineCycle(this->DeltaTime, this->EnvironmentTempreture);
    }
    this->CurrentEngine->StopEngine();
}

void TestStandOverheatTime::Display()
{
    std::cout << "Test Stand Overheat Time: {\n";
    std::cout << "\tDelta Time: " << this->DeltaTime << '\n';
    std::cout << "\tEnvironment Tempreture: " << this->EnvironmentTempreture << '\n';
    this->CurrentEngine->Display();
    std::cout << '}' << std::endl;
}
