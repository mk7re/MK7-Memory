#pragma once

#include "MenuMulti_Chara.hpp"

#include <prim/seadSafeString.hpp>

BEGIN_NAMESPACE(Sequence)
{
    /START_CLASS/NAME@MenuWiFi_Chara/SIZE@0x3a0/BASE@MenuMulti_Chara/BSIZE@0x3a0/VTABLE@True/
    public:
        enum class EnterCode : s32
        {
            DEFAULT,
            RETURNABLE
        };

        enum class ReturnCode : s32
        {
            NEXT,
            BACK,
            FROM_HM
        };

        virtual Object::DTIClassInfo *getDTIClassInfo() const;
        virtual Object::DTIClassInfo *getDTIClass() const;
        virtual ~MenuWiFi_Chara();
        virtual void onPagePreStep();
        virtual void onPageEnter();
        virtual void onPageComplete();

        MenuWiFi_Chara();
        static void convertEnterCodeImpl(const sead::SafeString &);
        static void convertModeImpl(const sead::SafeString &);
    /END/
}