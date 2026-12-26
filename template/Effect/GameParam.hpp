#pragma once

#include "../common.hpp"
#include "../forward.hpp"
#include "../LibEffect/Particle.hpp"
#include "GameParam.hpp"
#include "../RaceSys/ECourseID.hpp"

#include <gfx/seadColor.h>

BEGIN_NAMESPACE(Effect)
{
    /START_CLASS/NAME@GameParamEntry/SIZE@0x40/
    public:
        /M/char m_name[32]/0x20/0x0/
        // This value is multiplied by the external speed vector from the vehicle,
        // which generates the particle's addVel
        /M/f32 m_external_speed_multiplier/0x4/0x20/
        /M/f32 m_min_alpha/0x4/0x24/
        /M/f32 m_max_alpha/0x4/0x28/
        // Used in the alpha calculation
        /M/f32 m_max_speed_ratio/0x4/0x2c/
        // If 1, the external speed multiplier above is used to generate a new addVel
        /M/s32 m_set_add_vel/0x4/0x30/
        /M/s32 m_enable_alpha_change/0x4/0x34/
        /M/s32 m_enable_alpha_change_2/0x4/0x38/
        /M/s32 m_enable_alpha_change_3/0x4/0x3c/
    /END/

    // NOTE: Name is made up
    // From `RaceCommon.szs/Effect/EffectParam.bin`
    /START_CLASS/NAME@GameParamColorEntry/SIZE@0x13D0/
    public:
        /START_CLASS/NAME@LightsetEntry/SIZE@0x348/
            // Per course. The first entry starts at [2] because the game takes `m_course_id_increment` (which is 2 in EffectParam.bin)
            // + the course id to index into this array
            /M/sead::Color4f m_color[std::to_underlying(RaceSys::ECourseID::MAX) + 2]/0x2a0/0x0/
            // If 1, the color data eill be taken from the color array above, instead of using a default hardcoded color.
            // Also per course, and indexed like the `m_color` array.
            /M/s32 m_allow_custom_colors[std::to_underlying(RaceSys::ECourseID::MAX) + 2]/0xa8/0x2a0/
        /END/

        /M/char m_name[32]/0x20/0x0/
        // One per lightSetIdx.
        // [1] -> COURSE_NAME_ch0.bclgt,
        // [2] -> COURSE_NAME_ch1.bclgt, etc.
        // Notice each index being +1 the _chX number
        /M/LightsetEntry m_lightset_entries[NUM_LIGHTSET]/0x13b0/0x20/
    /END/

    /START_CLASS/NAME@GameParam/SIZE@0x4/
    public:
        /M/GameParamEntry *m_entry/0x4/0x0/
    /END/

    /START_CLASS/NAME@GameParam_Color/SIZE@0x4/
    public:
        /M/GameParamColorEntry *m_entry/0x4/0x0/
    /END/

    // NOTE: Name is made up
    // `RaceCommon.szs/Effect/EffectParam.bin` raw file structure.
    // The game searches each entry by looking up the effect name at the start of each entry.
    /START_CLASS/NAME@EffectParam/SIZE@0x31f5c/
    public:
        // "4" in EffectParam.bin
        /U/u32/0x4/0x0/
        // "27" in EffectParam.bin
        /M/u32 m_num_game_param_entries/0x4/0x4/
        // When accessing the arrays dependant on the course ID from the structs below, the game doesn't just take the course ID as the index.
        // Instead, it adds this field with the course ID, and then uses that as the actual index
        // "2" in EffectParam.bin
        /M/u32 m_course_id_increment/0x4/0x8/
        // Number of entries in both arrays from `GameParamColorEntry::LightsetEntry`
        // "42" in EffectParam.bin (ECourseID::MAX + m_course_id_increment)
        /M/u32 m_num_lightset_data_entries/0x4/0xc/
        // Number of entries in the `m_lightset_entries` array from `GameParamColorEntry`
        // "6" in EffectParam.bin (NUM_LIGHTSET)
        /M/u32 m_num_lightset_data/0x4/0x10/
        // "40" in EffectParam.bin
        /M/u32 m_num_game_param_color_entries/0x4/0x14/
        // Relative to the start of the `m_game_param_entries` array
        //"0x6c0" in EffectParam.bin
        /M/u32 m_offset_to_game_param_color_entries/0x4/0x18/
        /M/GameParamEntry m_game_param_entries[27]/0x6c0/0x1c/
        /M/GameParamColorEntry m_game_param_color_entries[40]/0x31880/0x6dc/
    /END/
}