#pragma once

#include "MenuMulti_Chara.hpp"

#include <prim/seadSafeString.hpp>

BEGIN_NAMESPACE(Sequence)
{
    /START_CLASS/NAME@MenuCommunity_Chara/SIZE@0x3a0/BASE@MenuMulti_Chara/BSIZE@0x3a0/VTABLE@True/
    public:
        virtual Object::DTIClassInfo *getDTIClassInfo() const;
        virtual Object::DTIClassInfo *getDTIClass() const;
        virtual ~MenuCommunity_Chara();
        virtual void onPageEnter();
        virtual void onPageComplete();

        MenuCommunity_Chara();
    /END/
}