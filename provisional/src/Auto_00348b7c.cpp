// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_F9_vtable;
extern "C" void Auto_00348b7c(void* arg0) __asm__("Auto_00348b7c");
extern "C" void Auto_00348b7c(void* arg0) {
void* self = arg0;
void* saved = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x10);
*reinterpret_cast<void**>(self) = g_F9_vtable;
if (saved != nullptr) {
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 4);
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(*)(void*, void*)>(vt[4])(obj, saved);
}
void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 4);
void** vt = *reinterpret_cast<void***>(obj);
reinterpret_cast<void(*)(void*, void*)>(vt[4])(obj, self);
}
