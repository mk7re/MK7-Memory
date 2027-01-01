#pragma once

#include "MenuSingle_Chara.hpp"
#include "../common.hpp"

BEGIN_NAMESPACE(Sequence)
{
    /START_CLASS/NAME@MenuMulti_Chara/SIZE@0x3a0/BASE@MenuSingle_Chara/BSIZE@0x36c/VTABLE@True/
    public:
        virtual Object::DTIClassInfo *getDTIClassInfo() const;
        virtual Object::DTIClassInfo *getDTIClass() const;
        virtual ~MenuMulti_Chara();
        virtual void onPagePreStep();
        virtual void onPageEnter();
        virtual void onPageComplete();
        virtual bool canFinishFadein();
        virtual bool canFinishFadeout();
        virtual void initControl();
        virtual void onTimeUpCompleteStep(s32);

        MenuMulti_Chara();
        void loadCharaIcon();

        /U/sead::FixedPtrArray<void *, KART_MAX>/0x2c/0x370/
        // Set to `true` for MenuMulti_Chara and MenuWifi_Chara, but `false` for MenuCommunity_Chara
        /M/bool m_is_multi_or_wifi/0x1/0x39c/
    /END/
}