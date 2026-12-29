// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002c6e14(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8);
extern "C" void Auto_002c5b90(void* arg0) __asm__("Auto_002c5b90");
extern "C" void Auto_002c5b90(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* r1obj = *(uint8_t**)(self + 0x0c);
uint8_t* r4 = *(uint8_t**)(r1obj + 0x0c);
uint32_t (*fn)(void*) = *(uint32_t (**)(void*))((*(uint8_t**)self) + 0x7c);
uint32_t ret = fn((void*)self);
uint16_t h12 = *(uint16_t*)(r4 + 0x12);
uint32_t ipval = *(uint32_t*)(r4 + 4);
uint32_t r2v = *(uint32_t*)(r4 + 0x14);
uint16_t h0a = *(uint16_t*)(r4 + 0x0a);
uint16_t h10 = *(uint16_t*)(r4 + 0x10);
FUN_002c6e14((void*)(self + 0x10), 0u, r2v, (uint32_t)h0a, (uint32_t)h10, (uint32_t)h12, (uint32_t)(uint16_t)ret, ipval, 1u);
}
