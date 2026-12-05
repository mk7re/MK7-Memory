#pragma once

#include "ItemObjKouraG.hpp"

BEGIN_NAMESPACE(Item)
{
    /START_CLASS/NAME@ItemObjKouraR/SIZE@0x2C4/BASE@ItemObjKouraG/BSIZE@0x23C/
    public:
        virtual void stateInitMyWait() {}; // 72
        virtual void stateMyWait() {}; // 73
        virtual void stateInitNormal() {}; // 74
        virtual void stateNormal() {}; // 75
        virtual void stateInitSearch() {}; // 76
        virtual void stateSearch() {}; // 77
        virtual void stateInitComeBackUp() {}; // 78
        virtual void stateComeBackUp() {}; // 79
        virtual void stateInitComeBackDown() {}; // 80
        virtual void stateComeBackDown() {}; // 81
        virtual void stateInitLockOn() {}; // 82
        virtual void stateLockOn() {}; // 83

        virtual void searchKart() {}; // 84
        
        virtual bool isLockOnMode() { return {}; }; // 85
        virtual bool isLockOff() { return {}; }; // 86

        /M/RaceSys::LapRankChecker *m_lap_rank_checker/0x4/0x288/
        /M/s32 m_target_player_id/0x4/0x28C/
        /M/Kart::Director *m_kart_director/0x4/0x290/
        /M/Kart::Vehicle *m_target_vehicle/0x4/0x294/
    /END/
}