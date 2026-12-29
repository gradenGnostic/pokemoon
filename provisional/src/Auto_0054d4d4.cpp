// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0054d4d4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0054d4d4");
extern "C" void* Auto_0054d4d4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t scratch;
uint8_t* p = (uint8_t*)((void* (*)(void*, uint32_t, void*, uint32_t))(uintptr_t)0x001B9E64u)(arg0, 2u, (void*)&scratch, arg3);
uint32_t v1 = *(uint32_t*)(uintptr_t)0x0054D5C0u;
*(uint32_t*)(p + 0x00) = v1;
*(uint32_t*)(p + 0x68) = v1 + 0x4Cu;
*(uint32_t*)(p + 0x6C) = 0u;
*(uint32_t*)(p + 0x70) = 0u;
*(uint32_t*)(p + 0x74) = 0u;
*(uint8_t*)(p + 0x78) = 1u;
*(uint32_t*)(p + 0x7C) = 0u;
*(uint32_t*)(p + 0x80) = 0u;
*(uint32_t*)(p + 0x84) = 0u;
*(uint32_t*)(p + 0x88) = 0u;
*(uint32_t*)(p + 0x8C) = 0u;
*(uint32_t*)(p + 0x90) = 0u;
uint8_t* q = (uint8_t*)((void* (*)(void*, uint32_t))(uintptr_t)0x001E82F0u)((void*)(p + 0x98), 0u);
q = (uint8_t*)((void* (*)(void*))(uintptr_t)0x00210D90u)((void*)(q + 0x78));
q = q + 0x40;
*(uint32_t*)q = *(uint32_t*)(uintptr_t)0x0054D5C4u;
*(uint8_t*)(q + 4) = 0u;
q = (uint8_t*)((void* (*)(void*))(uintptr_t)0x00236F28u)((void*)(q + 8));
q = (uint8_t*)((void* (*)(void*, uint32_t))(uintptr_t)0x00554FF8u)((void*)(q + 8), 0u);
q = (uint8_t*)((void* (*)(void*, uint32_t))(uintptr_t)0x005559C0u)((void*)(q + 0x10), 0u);
*(uint32_t*)(q + 0x10) = 0u;
q = q - 0x20;
*(uint32_t*)q = *(uint32_t*)(uintptr_t)0x0054D5C8u;
q = q + 0x34;
*(uint32_t*)q = 0u;
q = q + 4;
*(uint32_t*)q = *(uint32_t*)(uintptr_t)0x0054D5CCu;
*(uint8_t*)(q + 4) = 0u;
q = (uint8_t*)((void* (*)(void*, uint32_t))(uintptr_t)0x00240AE0u)((void*)(q + 0x10), 0u);
*(uint32_t*)(q + 0x20) = 0u;
q = q - 0x10;
*(uint32_t*)q = *(uint32_t*)(uintptr_t)0x0054D5D0u;
*(uint32_t*)(q + 0x34) = 0u;
p = q - 0x188;
*(uint8_t*)(p + 0x1C0) = 0u;
*(uint32_t*)(p + 0x1C4) = 0u;
*(uint32_t*)(p + 0x1C8) = 0u;
*(uint8_t*)(p + 0x1CC) = 0u;
*(uint8_t*)(p + 0x1CD) = 0u;
*(uint8_t*)(p + 0x1CE) = 1u;
return (void*)p;
}
