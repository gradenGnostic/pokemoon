// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_003bccf0(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003bccf0");
extern "C" void* Auto_003bccf0(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 4) = (uint32_t)(uintptr_t)(self + 8);
*(uint32_t*)(self + 0) = *(uint32_t*)(uintptr_t)0x003BCDC4u;
*(uint8_t*)(self + 0x0C) = 0;
*(uint32_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x1C) = arg1;
*(uint32_t*)(self + 0x20) = arg2;
*(uint32_t*)(self + 0x24) = 0xA0u;
*(uint32_t*)(self + 0x28) = 0x78u;
*(uint32_t*)(self + 0x2C) = 0x400u;
*(uint32_t*)(self + 0x30) = 0x300u;
*(uint32_t*)(self + 0x34) = 0;
*(uint32_t*)(self + 0x38) = 0;
*(uint32_t*)(self + 0x3C) = 0x140u;
*(uint32_t*)(self + 0x40) = 0xF0u;
*(uint32_t*)(self + 0x44) = 0;
*(uint32_t*)(self + 0x48) = 2;
*(uint32_t*)(self + 0x4C) = 2;
*(uint8_t*)(self + 0x50) = 1;
*(uint8_t*)(self + 0x51) = 1;
*(uint8_t*)(self + 0x52) = 1;
*(uint32_t*)(self + 0x54) = 0;
*(uint32_t*)(self + 0x58) = 0;
*(uint32_t*)(self + 0x5C) = 0;
*(uint32_t*)(self + 0x60) = 0;
*(uint8_t*)(self + 0x64) = 9;
*(uint32_t*)(self + 0x68) = 0;
uint32_t v5 = ((uint32_t (*)(void))(uintptr_t)0x0026941Cu)();
uint32_t p0 = ((uint32_t (*)(void))(uintptr_t)0x003B04C4u)();
uint32_t obj = *(uint32_t*)(uintptr_t)p0;
uint32_t vt = *(uint32_t*)(uintptr_t)obj;
uint32_t fn = *(uint32_t*)(uintptr_t)vt;
uint32_t r = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)fn)(obj, v5, 0x20u);
*(uint32_t*)(self + 0x18) = r;
((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x002691F0u)((uint32_t)(uintptr_t)(self + 8), r, v5);
return arg0;
}
