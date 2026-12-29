// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_002e7fb8(void* arg0, void* arg1, void* arg2, void* arg3);
extern uintptr_t PTR_002E1C44;
extern "C" void* Auto_002e1b88(void* arg0, void* arg1, void* arg2) __asm__("Auto_002e1b88");
extern "C" void* Auto_002e1b88(void* arg0, void* arg1, void* arg2) {
uint8_t* a1 = (uint8_t*)arg1;
void* v = *(void**)(a1 + 0x14);
uint8_t* self = (uint8_t*)sub_002e7fb8(arg0, arg1, v, v);
uintptr_t ip = (uintptr_t)PTR_002E1C44;
*(uint32_t*)(self + 0x88) = 0;
*(uintptr_t*)(self + 0x00) = ip;
*(uint32_t*)(self + 0x8C) = 0;
*(void**)(self + 0x90) = arg2;
*(uint32_t*)(self + 0x94) = 0;
*(uintptr_t*)(self + 0x80) = ip + 0x78;
*(void**)(self + 0x84) = arg1;
self[0x98] = 0;
*(uint32_t*)(self + 0x9C) = 0;
self[0xA0] = 0;
self[0xA1] = 6;
*(uint32_t*)(self + 0xA4) = 0;
*(uint32_t*)(self + 0xA8) = 0;
*(uint32_t*)(self + 0xAC) = 0;
*(uint32_t*)(self + 0xC8) = 0;
*(uint32_t*)(self + 0xCC) = 0;
*(uint32_t*)(self + 0xD0) = 0;
*(uint32_t*)(self + 0xD4) = 0;
*(uint32_t*)(self + 0xD8) = 0;
*(uint32_t*)(self + 0xDC) = 0;
*(uint32_t*)(self + 0xE0) = 0;
*(uint32_t*)(self + 0xE4) = 0;
*(uint32_t*)(self + 0xE8) = 0;
*(uint32_t*)(self + 0xEC) = 0;
self[0xF0] = 0;
for (int32_t i = 0; i < 6; i++) {
    *(uint32_t*)(self + 0xB0 + (i * 4)) = 0;
}
return self;
}
