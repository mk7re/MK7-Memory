#pragma once

#include "../types.hpp"

#include "../Object/Actor.hpp"

#include "NetworkDataManager.hpp"
#include "NetworkEventModule.hpp"

#include <prim/seadDelegate.h>

BEGIN_NAMESPACE(Net)
{
    /START_CLASS/NAME@NetworkGameEventMgr/SIZE@0x124/BASE@Object::Actor/BSIZE@0x8/
    public:
        /START_STRUCT/NAME@DummyStruct/SIZE@0x1/
        /END/

        /START_CLASS/NAME@Buffer/SIZE@0x11C/BASE@NetworkDataManager<DummyStruct>/BSIZE@0x50/
        public:
            /M/NetworkEventModule m_network_event_module/0xB4/0x50/
            /M/sead::Delegate2R<Buffer, NetworkEventModule::EventHandleArg const &, u8 const *, bool> m_event_handler_delegate/0x10/0x104/
            /M/sead::Delegate1R<NetworkDataManager<DummyStruct>, NetworkReceivedInfo const &, bool> *m_recv_handler_delegates[2]/0x8/0x114/
        /END/

        /M/Buffer m_buffer/0x11C/0x8/
    /END/
}