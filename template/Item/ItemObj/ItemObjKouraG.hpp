#pragma once

#include "ItemObjBase.hpp"

#include <gfx/seadColor.h>

BEGIN_NAMESPACE(Item)
{
    /START_CLASS/NAME@ItemObjKouraG/SIZE@0x23C/BASE@ItemObjBase/BSIZE@0x1F8/
    public:
        virtual void initMoveParam() {}; // 68

        virtual void calcStripe() {}; // 69
        virtual void getStripeColor(sead::Color4f *) {}; // 70
        
        virtual u32 getVanishFrame() { return {}; }; // 71

        /U/sead::Vector3f/0xC/0x1F8/
        /M/s32 m_wall_hits/0x4/0x224/
    /END/
}