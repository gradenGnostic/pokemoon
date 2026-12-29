// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004855a8(void* arg0, void* arg1);
extern void* DAT_003bebc8;
extern void* DAT_003bebcc;
extern "C" void Auto_003beb14(void* arg0) __asm__("Auto_003beb14");
extern "C" void Auto_003beb14(void* arg0) {
uint8_t* v0 = *(uint8_t**)((uint8_t*)arg0 + 4);
uint8_t* v1 = *(uint8_t**)v0;
if (v1 == 0) return;
*(uint32_t*)((uint8_t*)arg0 + 0xC8) = *(uint32_t*)(v1 + 0xB4);
v1 = *(uint8_t**)(*(uint8_t**)((uint8_t*)arg0 + 4));
*(uint32_t*)((uint8_t*)arg0 + 0xCC) = *(uint32_t*)(v1 + 0xB8);
*(uint32_t*)((uint8_t*)arg0 + 0xD0) = *(uint32_t*)((uint8_t*)arg0 + 0xCC);
v0 = *(uint8_t**)((uint8_t*)arg0 + 4);
uint8_t* v2 = *(uint8_t**)v0;
float f = *(float*)(v2 + 0x3C);
uint32_t conv = (uint32_t)f;
uint8_t* v3 = *(uint8_t**)(*(uint8_t**)((uint8_t*)arg0 + 4));
*(uint32_t*)((uint8_t*)arg0 + 0xB0) = conv;
*(uint32_t*)((uint8_t*)arg0 + 0xA0) = *(uint32_t*)(v3 + 0xAC);
*(uint32_t*)((uint8_t*)arg0 + 0xA4) = *(uint32_t*)(v3 + 0xB0);
*((uint8_t*)arg0 + 0xC4) = 1;
v0 = *(uint8_t**)((uint8_t*)arg0 + 4);
void* r = FUN_004855a8(*(void**)v0, DAT_003bebc8);
if (r == 0) {
    v0 = *(uint8_t**)((uint8_t*)arg0 + 4);
    r = FUN_004855a8(*(void**)v0, DAT_003bebcc);
    if (r == 0) return;
}
uint32_t off = *(uint32_t*)((uint8_t*)r + 4);
*(uint32_t*)((uint8_t*)arg0 + 0xCC) = *(uint32_t*)((uint8_t*)r + off);
off = *(uint32_t*)((uint8_t*)r + 4);
*(uint32_t*)((uint8_t*)arg0 + 0xD0) = *(uint32_t*)((uint8_t*)r + off);
}
