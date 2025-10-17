#include <TestStandMaxPower.h>
#include <TestStandOverheatTime.h>
#include <InternalCombustionEngine.h>

int main()
{
    double EnvironmentTempreture = 0.0;
    std::cout << "Input environment temp: ";
    std::cin >> EnvironmentTempreture;

    double DeltaTime = 0.0;
    std::cout << "Input delta time: ";
    std::cin >> DeltaTime;

    TorqueCurve TCurve;
    TCurve.curve = {{20, 0}, {75, 75}, {100, 150}, {105, 200}, {75, 250}, {0, 300}};

    BaseEngine *TestEngine = new InternalCombustionEngine(10.0, 110.0, 0.01, 0.0001, 0.1, TCurve);

    TestStandMaxPower StandFirst(DeltaTime, EnvironmentTempreture, TestEngine);
    TestStandOverheatTime StandSecond(DeltaTime, EnvironmentTempreture, TestEngine);

    StandFirst.Execute();
    StandFirst.Display();

    StandSecond.Execute();
    StandSecond.Display();

    return 0;
}
