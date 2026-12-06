#pragma once

#include "CTime.hpp"
#include "EKartState.hpp"

#include <container/seadOffsetList.h>
#include <prim/seadDelegate.h>

BEGIN_NAMESPACE(RaceSys)
{
    /START_CLASS/NAME@KartInfo/SIZE@0x74/
    public:
        using KartEventDelegate = sead::IDelegate2<s32, EKartState>;

        bool calcFromRank(LapRankChecker *, bool);
        void allGoal(LapRankChecker *);

        /M/sead::OffsetList<KartEventDelegate> m_kart_event_delegates[std::to_underlying(EKartState::MAX)]/0x40/0x0/
        /M/EKartStateFlags m_flags/0x4/0x40/
        /M/u16 m_player_id/0x2/0x44/
        /M/u16 m_coins/0x2/0x46/
        /M/u16 m_coins_max/0x2/0x48/
        /U/f32/0x4/0x4C/
        /U/f32/0x4/0x50/
        /M/s16 m_balloon_points/0x2/0x54/
        /M/s16 m_balloon_count/0x2/0x56/
        /M/u8 m_lap_num/0x1/0x58/
        /U/bool/0x1/0x59/ // m_has_laps?
        /M/CTime m_time/0xC/0x5C/
        /M/s32 m_times_num/0x4/0x68/
        /M/CTime *m_times/0x4/0x6C/
        /U/u32/0x4/0x70/
    /END/
}