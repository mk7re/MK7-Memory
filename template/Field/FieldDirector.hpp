#pragma once

#include "../common.hpp"
#include "../forward.hpp"
#include "../types.hpp"

#include "../Object/Actor.hpp"
#include "../Object/TDirectorList.hpp"
#include "../Object/TLinkSocket.hpp"

#include "../System/RootSystem.hpp"

BEGIN_NAMESPACE(Field)
{
    /START_CLASS/NAME@FieldDirector/SIZE@0x2AC/BASE@Object::TDirectorList<Object::Actor3DMdlList, Object::TLinkSocket<Object::Actor, Object::Actor>>/BSIZE@0x28/
    public:
        /M/CourseInfo *m_course_info/0x4/0x38/
        /M/FieldModel *m_field_model/0x4/0x40/
        /M/QuadTree *m_quad_tree/0x4/0x50/
        /M/KDAttT m_start_rotations[KART_MAX]/0x120/0xFC/
        /M/sead::Vector3f m_start_positions[KART_MAX]/0x60/0x21C/
    /END/

    inline static auto GetDirector()
    {
        return System::g_root_system->get_field_director();
    }
}