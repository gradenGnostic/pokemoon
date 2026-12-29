// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00462f14(uint32_t arg0) __asm__("Auto_00462f14");
extern "C" uint32_t Auto_00462f14(uint32_t arg0) {
uint8_t* self = (uint8_t*)(uintptr_t)arg0;
uint32_t v = *(uint32_t*)(uintptr_t)0x00462FC4u;
uint32_t p = *(uint32_t*)(self + 0x30);
*(uint32_t*)(self + 0x00) = v;
*(uint32_t*)(self + 0x18) = v + 0x2Cu;
if (p != 0u) {
    ((void (*)(uint32_t))(uintptr_t)0x002FBE9Cu)(p);
    ((void (*)(void))(uintptr_t)0x0030181Cu)();
    *(uint32_t*)(self + 0x30) = 0u;
}
p = *(uint32_t*)(self + 0x24);
if (p != 0u) {
    ((void (*)(uint32_t))(uintptr_t)0x003D8F30u)(p);
    p = *(uint32_t*)(self + 0x24);
    ((void (*)(uint32_t))(uintptr_t)0x003D8FD0u)(p);
    p = *(uint32_t*)(self + 0x24);
    if (p != 0u) {
        uint32_t vt = *(uint32_t*)(uintptr_t)p;
        uint32_t fn = *(uint32_t*)(uintptr_t)(vt + 0x10u);
        ((void (*)(uint32_t))(uintptr_t)fn)(p);
        *(uint32_t*)(self + 0x24) = 0u;
    }
}
p = *(uint32_t*)(self + 0x28);
if (p != 0u) {
    ((void (*)(uint32_t))(uintptr_t)0x00358090u)(p);
    *(uint32_t*)(self + 0x28) = 0u;
}
p = *(uint32_t*)(self + 0x2C);
if (p != 0u) {
    ((void (*)(uint32_t))(uintptr_t)0x00358090u)(p);
    *(uint32_t*)(self + 0x2C) = 0u;
}
p = *(uint32_t*)(self + 0x40);
if (p != 0u) {
    ((void (*)(uint32_t))(uintptr_t)0x00358090u)(p);
    *(uint32_t*)(self + 0x40) = 0u;
}
return arg0;
}
