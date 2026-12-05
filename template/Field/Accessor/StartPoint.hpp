#pragma once

#include "../../KDAttT.hpp"
#include "base.hpp"

#include "../Entry/StartPoint.hpp"

#include "../CourseInfo.hpp"
#include "../FieldDirector.hpp"

#include <math/seadVector.hpp>

BEGIN_NAMESPACE(Field)
{
    /START_CLASS/NAME@MapdataStartPointAccessor/SIZE@0x18/BASE@MapdataAccessorBase<MapdataStartPoint, MapdataStartPoint::SData>/BSIZE@0x18/
    /END/

    inline auto GetStartPointAccessor()
    {
        return GetDirector()->m_course_info->m_start_point_accessor;
    }

    void GetKartStartPosAtt(sead::Vector3f *position, KDAttT *rotation, s32 player_id)
    {
        auto const director = GetDirector();

        if (position != nullptr)
            *position = director->m_start_positions[player_id];

        if (rotation != nullptr)
            *rotation = director->m_start_rotations[player_id];
    }
}