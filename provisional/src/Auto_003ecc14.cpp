// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_003ed2c8(void*, void*, uint32_t, void*, uint32_t, uint32_t, uint32_t, uint32_t);
void* sub_003ece74(void*, void*);
void* sub_003ecdbc(void*, void*);
void sub_003ecb1c(void*);
extern "C" uint32_t* Auto_003ecc14(uint32_t* arg0, int32_t* arg1, int32_t* arg2) __asm__("Auto_003ecc14");
extern "C" uint32_t* Auto_003ecc14(uint32_t* arg0, int32_t* arg1, int32_t* arg2) {
uint8_t stack[0x14];
uint8_t* sp = stack;
*(uint32_t*)(sp + 0x0c) = 2;
*(uint32_t*)sp = 1;
*(uint32_t*)(sp + 4) = 0;
*(uint32_t*)(sp + 8) = 0;
void* allocated = sub_003ed2c8(arg0, arg1, 0x2600, (void*)(uintptr_t)0x003ECC9CU, 1, 0, 0, 2);
void* r4 = allocated;
*(uint32_t*)r4 = *(const uint32_t*)(uintptr_t)0x003ECCA8U;
void* r5 = arg2;
void* r1v = *(void**)r5;
void* r0ret = sub_003ece74(r4, r1v);
void* p1c = *(void**)((uint8_t*)r4 + 0x1c);
*(void**)p1c = r0ret;
void* r0ret2 = sub_003ecdbc(r4, r0ret);
void* p18 = *(void**)((uint8_t*)r4 + 0x18);
*(void**)p18 = r0ret2;
*(uint8_t*)((uint8_t*)r4 + 0x26) = 0;
float s0 = *(const float*)(uintptr_t)0x003ECCACU;
*(float*)((uint8_t*)r4 + 0x28) = s0;
sub_003ecb1c(r4);
*(uint32_t*)((uint8_t*)r4 + 0x2c) = 1;
*(uint32_t*)((uint8_t*)r4 + 0x30) = 0;
return (uint32_t*)r4;
}
