#pragma once

#include "../common.hpp"
#include "../types.hpp"

#include "../RaceSys/ETitleType.hpp"

BEGIN_NAMESPACE(System)
{
    /START_STRUCT/NAME@FlagData/SIZE@0x5F4/
        // NOTE: made up names
        /START_STRUCT/NAME@ProfileData/SIZE@0x4/
            /M/u32 vr : 17, title : 5, _unk0 : 2, gp : 6, _unk1 : 2/0x4/0x0/

            auto get_vr() { return static_cast<u32>(vr); }
            void set_vr(u32 value) { vr = value; }

            auto get_gp() { return static_cast<u32>(gp); }
            void set_gp(u32 value) { gp = value; }

            auto get_title() { return static_cast<RaceSys::ETitleType>(title); }
            void set_title(RaceSys::ETitleType value) { title = std::to_underlying(value); }
        /END/

        /START_STRUCT/NAME@MenuSettingData/SIZE@0x8/
            /M/u32 won_every_cup : 1, streetpassed_someone : 1, already_entered_community_menu : 1, have_10000vr : 1, mirror_mode_unlocked : 1, _unknown5 : 1, already_watched_credits : 1, _unknown6 : (1 + 8 + 8), play_driver : 5, _unknown4 : 3/0x4/0x0/ // System::ESequenceOpenFlag
            /M/u32 play_body : 5, play_tire : 4, play_wing : 4, _unknown0 : 1, region : 1, online_status : 1, gyro_sensor : 1, cec_tire : 4, cec_wing : 4, _unknown1 : 1, _unknown2 : 1, cec_body : 5/0x4/0x4/
        /END/
        
        /START_STRUCT/NAME@CecGrandPrixData/SIZE@0x4/
            /M/u32 first : 6, second : 6, third : 6, fourth : 6, _unknown : 8/0x4/0x0/
        /END/

        /M/u32 coins/0x4/0x358/
        /M/u32 streetpass_tags/0x4/0x554/
        /M/u32 wins/0x4/0x564/
        /M/u32 losses/0x4/0x568/
        /M/ProfileData profile_data/0x4/0x56C/
        /M/MenuSettingData menu_setting_data/0x8/0x584/
        /M/CecGrandPrixData cec_grand_prix_data/0x4/0x58C/
        /M/u8 gyro_usages[GYRO_USAGE_MAX]/0x64/0x590/
    /END/
}