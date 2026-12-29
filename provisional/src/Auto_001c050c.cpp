// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_001c050c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001c050c");
extern "C" void* Auto_001c050c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* tbl = *(uint32_t**)(uintptr_t)0x001C0660u;
void* self = ((void* (*)(void*, uint32_t, uint32_t))(uintptr_t)0x0018D74Cu)((void*)arg0, tbl[0], tbl[1]);
*(uint32_t*)self = *(uint32_t*)(uintptr_t)0x001C0664u;
uint8_t* sub = (uint8_t*)self + 0x18;
uint32_t local = 0;
uint8_t* obj = (uint8_t*)((void* (*)(void*, void*))(uintptr_t)0x0023345Cu)(sub, (void*)&local);
*(uint32_t*)obj = *(uint32_t*)(uintptr_t)0x001C0668u;
*(uint32_t*)(obj + 0x10) = *(uint32_t*)(uintptr_t)0x001C066Cu;
obj[0x14] = 0;
if (obj[0x0C] == 0) {
    uint8_t* ref = *(uint8_t**)(obj + 4);
    obj[0x0C] = 1;
    if (ref != 0) {
        uint8_t* g = *(uint8_t**)(uintptr_t)0x001C0670u;
        uint8_t* vt = *(uint8_t**)g;
        ((void (*)(void*))(uintptr_t)*(uint32_t*)(vt + 8))(g);
        *(uint16_t*)(ref + 0x16) = (uint16_t)(*(uint16_t*)(ref + 0x16) + 1);
        vt = *(uint8_t**)g;
        ((void (*)(void*))(uintptr_t)*(uint32_t*)(vt + 0x0C))(g);
    }
}
uint8_t* t = (uint8_t*)((void* (*)(void*, uint32_t))(uintptr_t)0x00248A04u)(obj + 0x1C, 3u);
*(uint32_t*)(t + 0x24) = 0;
t = t + 0x24 + 4;
t = (uint8_t*)((void* (*)(void*, uint32_t))(uintptr_t)0x00248A04u)(t, 0u);
*(uint16_t*)(t - 0x48) = 0;
*(uint16_t*)(t - 0x46) = 0;
uint8_t* base = t - 0x5C;
*(uint16_t*)(t - 0x2C) = 0;
void* a = ((void* (*)(void*))(uintptr_t)0x00245A60u)(t);
uint8_t* vobj = (uint8_t*)a + 0x50;
uint8_t* vt2 = *(uint8_t**)vobj;
((void (*)(void*))(uintptr_t)*(uint32_t*)(vt2 + 8))(vobj);
uint8_t* flagPtr = *(uint8_t**)(uintptr_t)0x001C0674u;
if (*flagPtr != 0) {
    uint8_t* g = *(uint8_t**)(uintptr_t)0x001C0670u;
    uint8_t* vt = *(uint8_t**)g;
    ((void (*)(void*))(uintptr_t)*(uint32_t*)(vt + 8))(g);
    *(uint16_t*)(base + 0x14) = (uint16_t)(*(uint16_t*)(base + 0x14) + 1);
    vt = *(uint8_t**)g;
    ((void (*)(void*))(uintptr_t)*(uint32_t*)(vt + 0x0C))(g);
} else {
    *(uint16_t*)(base + 0x14) = (uint16_t)(*(uint16_t*)(base + 0x14) + 1);
}
*(uint16_t*)(base + 0x30) = (uint16_t)(*(uint16_t*)(base + 0x30) | 1u);
uint8_t* vt3 = *(uint8_t**)vobj;
((void (*)(void*))(uintptr_t)*(uint32_t*)(vt3 + 0x0C))(vobj);
((void* (*)(void*))(uintptr_t)0x0018CF28u)(base);
return (void*)base;
}
