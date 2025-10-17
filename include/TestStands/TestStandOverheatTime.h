#pragma once
#include <BaseTestStand.h>

#ifndef TestStandOverheatTimeHeader
#define TestStandOverheatTimeHeader

class TestStandOverheatTime : public BaseTestStand
{
private:
    const int MaxTestTime = 10000;

public:
    using BaseTestStand::BaseTestStand;
    void Execute() override;
    void Display() override;
};

#endif
