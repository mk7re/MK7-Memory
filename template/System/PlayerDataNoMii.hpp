#pragma once

#include "../types.hpp"

#include "PlayerID.hpp"
#include "../RaceSys/Rate.hpp"

BEGIN_NAMESPACE(System)
{
    /START_STRUCT/NAME@PlayerDataNoMii/SIZE@0x3C/
        /START_STRUCT/NAME@EFlags/SIZE@0x1/
            /M/u8 country_flag_visible : 1, online_status_visible : 1, gold_wheel_unlocked : 1, rank_3_stars : 1, rank_2_stars : 1, rank_1_stars : 1, _unknown : 2/0x1/0x0/
        /END/

        /M/RaceSys::Rate rate/0x4/0x0/
        /M/u32 total_wins/0x4/0x4/
        /M/u32 total_losses/0x4/0x8/
        /M/u32 versus_wins/0x4/0xc/
        /M/u32 versus_losses/0x4/0x10/
        /M/u16 driver/0x2/0x14/
        /M/u16 body/0x2/0x16/
        /M/u16 tire/0x2/0x18/
        /M/u16 wing/0x2/0x1a/
        /U/u32/0x4/0x1c/
        /M/PlayerID player_id/0x10/0x20/
        /M/u32 principal_id/0x4/0x30/
        /M/s16 country/0x2/0x34/
        /M/s16 latitude/0x2/0x36/
        /M/s16 longitude/0x2/0x38/
        /M/u8 region/0x1/0x3a/
        /M/EFlags flags/0x1/0x3b/
    /END/
}