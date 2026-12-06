#pragma once

#include "../types.hpp"

BEGIN_NAMESPACE(RaceSys)
{
    enum class EKartState : u32
    {
        RealGoal1,
        RealGoal2,
        Vanish,
        FakeGoal,
        MAX,
    };

    enum EKartStateFlags : u32
    {
        EKartStateFlags_RealGoal1 = ENUM_BIT(EKartState::RealGoal1),
        EKartStateFlags_RealGoal2 = ENUM_BIT(EKartState::RealGoal2),
        EKartStateFlags_Vanish    = ENUM_BIT(EKartState::Vanish),
        EKartStateFlags_FakeGoal  = ENUM_BIT(EKartState::FakeGoal),
    };
}