// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0031351c(void* arg0, uint32_t arg1) __asm__("Auto_0031351c");
extern "C" void Auto_0031351c(void* arg0, uint32_t arg1) {
void* obj = *(void**)((uint8_t*)arg0 + 0x20);
uint32_t sz = ((uint32_t (*)(void*))((uintptr_t)0x003F0BB8u))(obj);
void* r4 = ((void* (*)(uint32_t, uint32_t))((uintptr_t)0x00105500u))(0x20u, sz);
if (r4 != 0) {
uint32_t sz2 = ((uint32_t (*)(void*))((uintptr_t)0x003F0BB8u))(obj);
r4 = ((void* (*)(void*, uint32_t))((uintptr_t)0x003F467Cu))(r4, sz2);
*(uint32_t*)((uint8_t*)r4 + 0x1C) = 1u;
*(uint32_t*)((uint8_t*)r4 + 0x00) = *(const uint32_t*)(const void*)((uintptr_t)0x00313590u);
*(uint32_t*)((uint8_t*)r4 + 0x18) = 0u;
}
((void (*)(void*, void*))((uintptr_t)0x003F0C08u))(obj, r4);
*(uint32_t*)((uint8_t*)r4 + 0x1C) = arg1;
}
