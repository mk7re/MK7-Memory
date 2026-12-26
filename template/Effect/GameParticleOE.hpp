#pragma once

#include "../forward.hpp"
#include "../LibEffect/ParticleOE.hpp"
#include "GameParam.hpp"

BEGIN_NAMESPACE(Effect)
{
    // "OE" stands for "OneEmitter"
    /START_CLASS/NAME@GameParticleOE/SIZE@0x78/BASE@LibEffect::ParticleOE/BSIZE@0x64/VTABLE@True/
    public:
        virtual ~GameParticleOE();
        virtual void setPos(const sead::Vector3f &);
        virtual void setMtx(const sead::Matrix34f &, const sead::Vector3f &);
        virtual void setMtx(const sead::Matrix34f &, f32);
        virtual void kill();
        virtual void vf_0xa4();
        virtual void vf_0xa8();
        virtual void vf_0xac();
        virtual void vf_0xb0();
        virtual void vf_0xb4();
        virtual void vf_0xb8();
        virtual void vf_0xbc();
        virtual void vf_0xc0();
        virtual void vf_0xc4();
        virtual void vf_0xc8();
        virtual void vf_0xcc();
        virtual void vf_0xd0();
        virtual void vf_0xd4();
        virtual void vf_0xd8();
        virtual void vf_0xdc();
        virtual void vf_0xf0();
        virtual void vf_0xf4();
        virtual void vf_0xf8();
        virtual void vf_0xfc();
        virtual void emitParticle(const sead::Vector3f &);
       
        GameParticleOE(const sead::SafeString &, Kart::InfoProxy *, s32, bool);

        /M/GameParam m_game_param/0x4/0x64/
        /M/GameParam_Color m_game_param_color/0x4/0x68/
        /M/Kart::InfoProxy *m_kart_info/0x4/0x6c/
        // If `true`, the scale of the particle will be updated to match the vehicle's scale.
        /M/bool m_use_vehicle_size/0x1/0x70/
        // This particle has been emitted at least once
        /M/bool m_has_emitted/0x1/0x71/
        // If `true`, the color and parameters from EffectPara.bin won't be set for this particle when emitted. Always set to `false`?
        // See Effect::GameParticleOE::emitParticle
        /M/bool m_avoid_game_param_setter_entry/0x1/0x72/
        // Number of times this particle has been emitted
        /M/s32 m_num_times_emit_particle/0x4/0x74/
    /END/
}