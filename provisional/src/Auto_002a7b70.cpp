// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002a14d4(void* arg0, void* arg1, void* arg2);
void* FUN_00100050(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void* FUN_002aab28(void* arg0);
void FUN_002aa8e4(void* arg0, uint32_t arg1);
void FUN_002aa810(void* arg0, const void* arg1, uint32_t arg2);
uint32_t FUN_002aadf4(uint32_t arg0, uint32_t arg1);
void* FUN_002a5b88(uint32_t arg0, uint32_t arg1);
void* FUN_002a9970(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3);
extern void* DAT_002a7cc0;
extern void* DAT_002a7cc4;
extern "C" uint8_t* Auto_002a7b70(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_002a7b70");
extern "C" uint8_t* Auto_002a7b70(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t* self = (uint8_t*)FUN_002a14d4(arg0, arg1, arg3);
*(void**)self = DAT_002a7cc0;
uint8_t* after = (uint8_t*)FUN_00100050(self + 0xA8, DAT_002a7cc4, 4u, 4u);
uint8_t* r4 = (uint8_t*)FUN_002aab28(after + 0x10) - 0xB8;
uint8_t* src = (uint8_t*)arg1;
if (arg2 != 0) {
    uint16_t v = *(uint16_t*)((uint8_t*)arg3 + 0x2C);
    if (v == 0) {
        src = (uint8_t*)arg2;
    }
}
uint32_t n = *(uint8_t*)(src + 0x66);
if (n > 3u) {
    n = 3u;
}
if (n != 0u) {
    FUN_002aa8e4(r4 + 0xB8, n);
}
for (uint32_t i = 0u; i < 4u; i++) {
    uint8_t* p = src + i * 4u;
    uint32_t w = (uint32_t)p[0x54] | ((uint32_t)p[0x55] << 8) | ((uint32_t)p[0x56] << 16) | ((uint32_t)p[0x57] << 24);
    *(uint32_t*)(r4 + 0xA8 + i * 4u) = w;
}
if (n != 0u) {
    if (*(uint8_t*)(r4 + 0xB8) != 0u) {
        FUN_002aa810(r4 + 0xB8, src + 0x68, n);
    }
}
uint32_t v1 = FUN_002aadf4(*(uint32_t*)((uint8_t*)arg3 + 0x20), (uint32_t)*(uint16_t*)((uint8_t*)arg1 + 0x64));
uint32_t v2 = 0u;
if (arg2 != 0) {
    v2 = FUN_002aadf4(*(uint32_t*)((uint8_t*)arg3 + 0x24), (uint32_t)*(uint16_t*)((uint8_t*)arg2 + 0x64));
}
void* obj = FUN_002a5b88(0x84u, 4u);
if (obj != 0) {
    obj = FUN_002a9970(obj, v1, v2, arg3);
}
*(void**)(r4 + 0xA4) = obj;
return r4;
}
