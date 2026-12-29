// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const void* PTR_002da15c;
extern void* PTR_002da160;
void* FUN_00100050(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void* FUN_004995bc(void* arg0, void* arg1, uint32_t arg2);
uint8_t* FUN_004996b8(void* arg0, uint32_t arg1, void* arg2);
extern "C" void* Auto_002da03c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4, uint32_t arg5) __asm__("Auto_002da03c");
extern "C" void* Auto_002da03c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4, uint32_t arg5) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x00) = arg1;
*(uint32_t*)(self + 0x04) = arg2;
*(uint32_t*)(self + 0x08) = arg3;
*(uint32_t*)(self + 0x0c) = arg5;
FUN_00100050(self + 0x10, PTR_002da15c, 0x0Cu, 6u);
*(uint16_t*)(self + 0x58) = 0;
self[0x5a] = 0;
self[0x5b] = 0;
self[0x5c] = 0;
self[0x5d] = 0;
*(uint32_t*)(self + 0x60) = 0;
self[0x67] = 0xFFu;
self[0x6a] = (uint8_t)arg4;
self[0x6b] = 0;
self[0x6c] = 0;
self[0x6d] = 0;
self[0x6e] = 0;
self[0x6f] = 0;
self[0x70] = 0;
self[0x72] = 0;
self[0x73] = 0;
for (uint32_t i = 0; i < 2u; i++) {
    self[0x64 + i] = 8;
}
uint32_t table[6];
uint8_t* tbl = (uint8_t*)PTR_002da160;
table[0] = *(uint32_t*)(tbl + 0x38);
table[1] = *(uint32_t*)(tbl + 0x3c);
table[2] = *(uint32_t*)(tbl + 0x40);
table[3] = *(uint32_t*)(tbl + 0x44);
table[4] = *(uint32_t*)(tbl + 0x48);
table[5] = *(uint32_t*)(tbl + 0x4c);
for (uint32_t i = 0; i < 6u; i++) {
    uint8_t* a = (uint8_t*)FUN_004995bc(*(void**)self, (void*)(uintptr_t)table[i], 0u);
    uint8_t* b = FUN_004996b8(*(void**)self, 0xE9u, a);
    float* dst = (float*)(self + 0x10 + i * 0x0Cu);
    const float* sa = (const float*)(a + 0x1c);
    const float* sb = (const float*)(b + 0x1c);
    dst[0] = sa[0] + sb[0];
    dst[1] = sa[1] + sb[1];
    dst[2] = sa[2] + sb[2];
}
return arg0;
}
