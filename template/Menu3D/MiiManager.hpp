#pragma once

#include "../forward.hpp"
#include "../types.hpp"
#include "../versions.h"
#include "../Object/Actor.hpp"

#include <nn/math/MTX.h>
#include <heap/seadExpHeap.h>
#include <math/seadMatrix.hpp>

BEGIN_NAMESPACE(Menu3D)
{
    /START_CLASS/NAME@MiiManager/SIZE@0xec/BASE@Object::Actor/BSIZE@0x8/
	public:
        /START_CLASS/NAME@MiiStorage/SIZE@0xc/
	    public:
			MiiStorage();

			/M/sead::ExpHeap *m_mii_heap/0x4/0x0/
			/M/System::GfxFrmHeap *m_frm_heap/0x4/0x4/
			/M/s32 m_storage_id/0x4/0x8/
	    /END/

        /START_CLASS/NAME@MiiBody/SIZE@0xc/
	    public:
			void boneFuncWorld_(s32, sead::Matrix34f *);
			void boneFuncHead_(sead::Matrix34f *);
#if GAME_VERSION != ALL_DLP
			MiiBody();
			void registerBoneFuncHead();
#endif

			/M/Render::DrawMdl *m_model/0x4/0x0/
			/M/nn::math::MTX44 *m_transform_matrix/0x4/0x4/
			/M/void *m_body_material/0x4/0x8/		// nw::gfx::Material *
	    /END/
	/END/
}