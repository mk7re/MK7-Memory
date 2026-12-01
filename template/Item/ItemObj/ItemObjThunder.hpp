#pragma once

#include "ItemObjBase.hpp"

BEGIN_NAMESPACE(Item)
{
    /START_CLASS/NAME@ItemObjThunder/SIZE@0x200/BASE@ItemObjBase/BSIZE@0x1F8/
    public:
        /M/s32 m_attack_frames/0x4/0x1F8/ // shrink frames based on race rank (Item::ItemObjThunder::stateInitAttacked)
        /M/bool m_attacked/0x1/0x1FC/
        /M/bool m_sub_thunder_executed/0x1/0x1FD/
    /END/
}