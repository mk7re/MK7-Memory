#pragma once

#include "../types.hpp"
#include "../forward.hpp"
#include "../versions.h"

#include "../Object/ActorEngine.hpp"
#include "../Object/EEngineType.hpp"

BEGIN_NAMESPACE(System)
{
    /START_CLASS/NAME@EngineHolder/SIZE@0x8C/
        auto static constexpr ENGINE_KEY = u32{0x75F1B26B};

    public:
        /START_STRUCT/NAME@Priority/SIZE@0x4/
            /U/s16/0x2/0x0/
            /U/s8/0x1/0x2/
            /U/s8/0x1/0x3/
        /END/

        /START_CLASS/NAME@EngineManager/SIZE@0x7C/VTABLE@True/
        public:
            virtual ~EngineManager() = default;

            /START_STRUCT/NAME@SEngineInfo/SIZE@0xC/
                SEngineInfo()
                {
                    priority.unk_0x0 = 127;
                    priority.unk_0x2 = -1;
                    priority.unk_0x3 = -1;
                }

                /M/Object::ActorEngine *engine/0x4/0x0/
                /M/bool exists/0x1/0x4/
                /M/Priority priority/0x4/0x6/
            /END/

            inline auto const &get_engine_info(Object::EEngineType type) const { return m_engine_infos[std::to_underlying(type)]; }

            /M/SEngineInfo m_engine_infos[std::to_underlying(Object::EEngineType::MAX)]/0x78/0x4/
        /END/

        template <typename engine_t>
        inline engine_t *get_engine(Object::EEngineType type) const
        {
            auto const &engine_info = m_engine_manager.get_engine_info(type);
            return engine_info.exists ? reinterpret_cast<engine_t *>(reinterpret_cast<decltype(ENGINE_KEY)>(engine_info.engine) ^ ENGINE_KEY) : nullptr;
        }

        void setEngine(Object::ActorEngine *, Object::EEngineType, const Priority &);
#if GAME_VERSION == VERSION_E3_2010
        ActorEngine *getEngine(Object::EEngineType);
#endif

        /M/EngineManager m_engine_manager/0x7C/0x0/
    /END/
}