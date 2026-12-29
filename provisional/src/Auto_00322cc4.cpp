// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t svc_18(uint32_t);
uint32_t svc_23(uint32_t);
uint32_t svc_24(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_00322cc4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00322cc4");
extern "C" void* Auto_00322cc4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t zero = 0;
*(uint32_t*)(self + 0x00) = *(uint32_t*)(uintptr_t)0x00322DE0;
*(uint32_t*)(self + 0x04) = 0;
*(uint32_t*)(self + 0x08) = 0;
*(uint8_t*)(self + 0x0C) = 1;
*(uint32_t*)(self + 0x10) = 0x0E;
*(uint32_t*)(self + 0x14) = 0x13;
void* p = ((void*(*)(void*, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00100050)(self + 0x18, *(uint32_t*)(uintptr_t)0x00322DE4, 0x0C, 1);
p = ((void*(*)(void*, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00100050)((uint8_t*)p + 0x0C, *(uint32_t*)(uintptr_t)0x00322DE8, 4, 1);
p = ((void*(*)(void*, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00100050)((uint8_t*)p + 4, *(uint32_t*)(uintptr_t)0x00322DEC, 8, 6);
self = (uint8_t*)p - 0x28;
*(uint32_t*)(self + 0x58) = 0;
*(uint32_t*)(self + 0x5C) = 0;
*(uint32_t*)(self + 0x60) = 0;
*(uint32_t*)(self + 0x64) = 0;
*(uint8_t*)(self + 0x68) = 0;
p = ((void*(*)(void*, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00100050)(self + 0x6C, *(uint32_t*)(uintptr_t)0x00322DF0, 0x0C, 2);
uint8_t* s = (uint8_t*)p - 0x6C;
uint8_t* q = (uint8_t*)p + 0x18;
*(uint32_t*)q = 0;
*(uint32_t*)(q + 4) = 0;
*(uint16_t*)(q + 8) = 0;
*(uint16_t*)(q + 0x0A) = 0;
*(uint8_t*)(s + 0x90) = 0;
((void(*)(void*))(uintptr_t)0x00106398)(s + 0x18);
uint32_t local = 0;
uint32_t h = *(uint32_t*)(s + 0x24);
uint32_t r0;
if (h != 0) {
    r0 = *(uint32_t*)(uintptr_t)0x00322DF4;
} else {
    r0 = ((uint32_t(*)(uint32_t*))(uintptr_t)0x00106320)(&local);
    if ((r0 >> 31) == 0) {
        *(uint32_t*)(s + 0x24) = local;
        r0 = 0;
    }
}
if ((r0 >> 31) != 0) ((void(*)(uint32_t, uint32_t))(uintptr_t)0x00107750)(r0, r0 >> 31);
for (uint32_t i = 0; i < 6; i++) {
    ((void(*)(void*, uint32_t))(uintptr_t)0x001082D0)(s + 0x28 + i * 8, 1);
}
return s;
}
