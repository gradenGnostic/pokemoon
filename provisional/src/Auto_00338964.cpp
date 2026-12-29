// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_00338964(uint32_t* arg0) __asm__("Auto_00338964");
extern "C" uint32_t* Auto_00338964(uint32_t* arg0) {
uint32_t* self = (uint32_t*)arg0;
uintptr_t member0 = (uintptr_t)*(const uint32_t*)((const uint8_t*)self + 0x160);
*(uint32_t*)self = 0x006196C8u;
if (member0 != 0) {
    uintptr_t vtable = (uintptr_t)*(const uint32_t*)((const uint8_t*)member0);
    uintptr_t fn = (uintptr_t)*(const uint32_t*)((const uint8_t*)vtable + 4);
    reinterpret_cast<void (*)(void*)>(fn)(reinterpret_cast<void*>(member0));
}
uintptr_t member1 = (uintptr_t)*(const uint32_t*)((const uint8_t*)self + 0x164);
if (member1 != 0) {
    uintptr_t vtable = (uintptr_t)*(const uint32_t*)((const uint8_t*)member1);
    uintptr_t fn = (uintptr_t)*(const uint32_t*)((const uint8_t*)vtable + 4);
    reinterpret_cast<void (*)(void*)>(fn)(reinterpret_cast<void*>(member1));
}
return self;
}
