// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_F5_vtable0;
extern void* g_F5_slot;
extern void* g_F5_other;
extern void* g_F5_final_vtable;
extern "C" void* Auto_00347da4(void* arg0) __asm__("Auto_00347da4");
extern "C" void* Auto_00347da4(void* arg0) {
void* self = arg0;
*reinterpret_cast<void**>(self) = g_F5_vtable0;
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 4) = nullptr;
void* old = g_F5_slot;
void* other = g_F5_other;
if (old != nullptr || other != nullptr) {
    if (old != nullptr) {
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 4) = old;
    } else {
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 4) = other;
    }
}
*reinterpret_cast<void**>(self) = g_F5_final_vtable;
g_F5_slot = nullptr;
return self;
}
