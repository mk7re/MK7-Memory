#pragma once

#include "../types.hpp"

#include "TDirectorBase.hpp"

#include "../Util/TClassPtrArray.hpp"

BEGIN_NAMESPACE(Object)
{
    template <typename T, typename Base>
    class TDirectorArray : public TDirectorBase<T, Base, Util::TClassPtrArray<T>> {
    public:
        void deleteActor(T*);

        u32 m_ptr_array_next_index;
    };
    static_assert(sizeof(TDirectorArray<void *, Actor>) == 0x1C);
}