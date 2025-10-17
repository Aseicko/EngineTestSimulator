#include <EngineState.h>

void EngineState::Display()
{
    std::cout << "Engine state: {\n";
    std::cout << "\tRunning Time: " << this->getRunningTime() << '\n';
    std::cout << "\tTempreture: " << this->getTempreture() << '\n';
    std::cout << "\tTorque: " << this->getTorque() << '\n';
    std::cout << "\tVelocity: " << this->getVelocity() << '\n';
    std::cout << '}' << std::endl;
}
