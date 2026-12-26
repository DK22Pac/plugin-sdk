/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CEventHandler.h"

using namespace plugin;

void CEventHandler::ComputePedCollisionWithPedResponse(CEvent* event, CTask* activeTask, CTask* simplestTask) {
    plugin::CallMethod<0x4BDB80, CEventHandler*, CEvent*, CTask*, CTask*>(this, event, activeTask, simplestTask);
}

void CEventHandler::ComputePedCollisionWithPlayerResponse(CEvent* event, CTask* activeTask, CTask* simplestTask) {
    plugin::CallMethod<0x4BE7D0, CEventHandler*, CEvent*, CTask*, CTask*>(this, event, activeTask, simplestTask);
}
