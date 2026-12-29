// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef int32_t (*SelectIndexFn)(void*, void*, uint32_t);
typedef void (*NotifyFn)(void*, uint32_t);
typedef void* (*ResetFn)(void*, uint32_t, uint32_t);
typedef void* (*CompleteFn)(void*, int32_t*, uint32_t);
typedef uintptr_t (*TickFn)(uintptr_t);
typedef int32_t (*ProcessFn)(uintptr_t, uintptr_t, void*, uint32_t, uint32_t);
extern "C" void* Auto_003e1a40(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3) __asm__("Auto_003e1a40");
extern "C" void* Auto_003e1a40(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3) {
uint8_t* self = static_cast<uint8_t*>(arg0);
void* endpoint = *reinterpret_cast<void**>(self + 0x18);
if (endpoint == nullptr) {
    return nullptr;
}
if (self[0x26] != 0u) {
    return endpoint;
}
void* selector = *reinterpret_cast<void**>(self + 0x64);
if (selector != nullptr) {
    uintptr_t* selector_vtable = *reinterpret_cast<uintptr_t**>(selector);
    int32_t index = reinterpret_cast<SelectIndexFn>(selector_vtable[0])(selector, arg2, arg3);
    if (index < 0 || static_cast<uint32_t>(index) >= arg3) {
        endpoint = *reinterpret_cast<void**>(self + 0x18);
        uintptr_t* endpoint_vtable = *reinterpret_cast<uintptr_t**>(endpoint);
        return reinterpret_cast<ResetFn>(endpoint_vtable[0])(endpoint, 0u, 0u);
    }
    endpoint = *reinterpret_cast<void**>(self + 0x18);
    uintptr_t* endpoint_vtable = *reinterpret_cast<uintptr_t**>(endpoint);
    reinterpret_cast<NotifyFn>(endpoint_vtable[1])(endpoint, 0x1eu);
    const uint8_t* source = reinterpret_cast<const uint8_t*>(arg2) + static_cast<uint32_t>(index) * 220u;
    for (uint32_t i = 0u; i < 32u; ++i) {
        self[0x3cu + i] = source[i];
    }
} else {
    if (arg3 == 0u) {
        uintptr_t* endpoint_vtable = *reinterpret_cast<uintptr_t**>(endpoint);
        return reinterpret_cast<ResetFn>(endpoint_vtable[0])(endpoint, 0u, 0u);
    }
    const uint8_t* source = reinterpret_cast<const uint8_t*>(arg2);
    for (uint32_t i = 0u; i < 32u; ++i) {
        self[0x3cu + i] = source[i];
    }
}
uintptr_t tick = reinterpret_cast<TickFn>(static_cast<uintptr_t>(0x00357728u))(0u);
uintptr_t field1c = *reinterpret_cast<uintptr_t*>(self + 0x1c);
int32_t status = reinterpret_cast<ProcessFn>(static_cast<uintptr_t>(0x00409520u))(tick, field1c, self + 0x3c, 0u, 0u);
if (status < 0) {
    endpoint = *reinterpret_cast<void**>(self + 0x18);
    uintptr_t* endpoint_vtable = *reinterpret_cast<uintptr_t**>(endpoint);
    return reinterpret_cast<CompleteFn>(endpoint_vtable[3])(endpoint, &status, 0u);
}
return nullptr;
}
