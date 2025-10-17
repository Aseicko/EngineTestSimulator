#pragma once
#include <BaseTestStand.h>

#ifndef TestStandMaxPowerHeader
#define TestStandMaxPowerHeader

class TestStandMaxPower : public BaseTestStand
{
public:
    using BaseTestStand::BaseTestStand;
    void Execute() override;
    void Display() override;
};

#endif
