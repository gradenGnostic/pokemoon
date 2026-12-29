// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00361660(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_00417938(void* arg0, uint32_t arg1, void* arg2, int32_t arg3, uint32_t arg4) __asm__("Auto_00417938");
extern "C" void Auto_00417938(void* arg0, uint32_t arg1, void* arg2, int32_t arg3, uint32_t arg4) {
uint8_t* s = (uint8_t*)arg0;
uint32_t r8 = FUN_00361660((void*)(*(uint32_t*)(s + 0x24)), ((uint32_t)arg1 >> 16) & 0xFFFFu, (uint32_t)arg1 & 0xFFFFu);
uint8_t* vtbl = (uint8_t*)(void*)(*(uint32_t*)s);
uint32_t fn = *(uint32_t*)(vtbl + 0x3c);
((void (*)(void*, uint32_t, void*, int32_t, uint32_t))(void*)fn)(arg0, r8, arg2, arg3, arg4);
uint32_t v = (uint32_t)arg1;
if (r8 == 0) v = 0;
uint8_t* base = s + (int32_t)arg3 * 20;
if ((arg4 & 1u) != 0) *(uint32_t*)(base + 0x2c) = v;
if ((arg4 & 2u) != 0) *(uint32_t*)(base + 0x30) = v;
if ((arg4 & 4u) != 0) *(uint32_t*)(base + 0x34) = v;
if ((arg4 & 8u) != 0) *(uint32_t*)(base + 0x38) = v;
if ((arg4 & 0x10u) != 0) *(uint32_t*)(base + 0x3c) = v;
}
