#pragma once

#include "../types.hpp"
#include "../forward.hpp"
#include "../versions.h"
#include "BaseMenuPage.hpp"
#include "../RaceSys/EDriverID.hpp"
#include "../RaceSys/EBodyID.hpp"
#include "../RaceSys/ETireID.hpp"
#include "../RaceSys/EWingID.hpp"

#include <container/seadPtrArray.h>

BEGIN_NAMESPACE(Sequence)
{
    /START_CLASS/NAME@MenuSingle_Chara/SIZE@0x36c/BASE@BaseMenuPage/BSIZE@0x294/VTABLE@True/
    public:
        virtual Object::DTIClassInfo *getDTIClassInfo() const;
        virtual Object::DTIClassInfo *getDTIClass() const;
        virtual ~MenuSingle_Chara();
        virtual void onPagePreStep();
        virtual void onPageEnter();
        virtual void onPageExit();
        virtual void initControl();
        virtual void onPageFadeout();
        virtual void enterCursor(s32);
        virtual void buttonHandler_SelectOn(s32);
        virtual void buttonHandler_OK(s32);
        virtual void onSliderSetting(bool, bool);
        virtual bool canStartSlideOut();

        MenuSingle_Chara();
        void createModel();
        void pasteSelfMiiIcon(Mii::Face *, Mii::Icon *);
#if GAME_VERSION != ALL_DLP
        void getLastMenuSetting();       // 0x004977ac (VERSION_USA_REV1)
        void initCharaButtons();         // 0x0049817c (VERSION_USA_REV1)
#endif

        /M/s32 m_selected_driver/0x4/0x294/
        /M/UI::PresentBox *m_present_box/0x4/0x298/
        /M/UI::PresentBoxBg *m_present_box_bg_top/0x4/0x29c/
        /M/UI::PresentBoxBg *m_present_box_bg_bottom/0x4/0x2a0/
        /M/UI::MenuCharaName *m_menu_chara_name/0x4/0x2a4/
        // How many driver slots are shown in the character select, no matter if unlocked or not
        /M/s32 m_num_displayed_driver_slots/0x4/0x2a8/
        /M/s32 m_max_num_displayed_driver_slots/0x4/0x2ac/
        // Driver ID associated to each CharaButton
        /M/RaceSys::EDriverID m_driver_ids[std::to_underlying(RaceSys::EDriverID::MAX)]/0x48/0x2b0/
        // "- 1" because we're not counting the MiiButton in this array
        /M/sead::FixedPtrArray<UI::CharaButton, std::to_underlying(RaceSys::EDriverID::MAX) - 1> m_chara_buttons/0x50/0x2f8/
        /M/UI::BackButtonB *m_back_button/0x4/0x348/
        /M/UI::MiiButton *m_mii_button/0x4/0x350/
        /M/RaceSys::EDriverID m_driver/0x4/0x354/
        /M/RaceSys::EBodyID m_body/0x4/0x358/
        /M/RaceSys::ETireID m_tire/0x4/0x35c/
        /M/RaceSys::EWingID m_wing/0x4/0x360/
        /M/bool m_is_unlock/0x1/0x364/
        /M/RaceSys::EDriverID m_unlocked_driver/0x4/0x368/
    /END/
}