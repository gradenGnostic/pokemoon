// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float FLOAT_002BB48C;
uint32_t FUN_002bb6d4(void*, int32_t);
void FUN_00556c08(void*, int32_t, float);
uint32_t FUN_0025be74(int8_t, float);
uint32_t FUN_002598b8(uint32_t*, int8_t);
uint32_t FUN_00259a68(uint32_t*, int32_t*);
uint32_t FUN_00259910(uint32_t*, int32_t);
extern "C" uint32_t Auto_002bb3c0(void* arg0, int32_t arg1, uint32_t* arg2, int32_t* arg3) __asm__("Auto_002bb3c0");
extern "C" uint32_t Auto_002bb3c0(void* arg0, int32_t arg1, uint32_t* arg2, int32_t* arg3) {
uint8_t* base = (uint8_t*)arg0; int32_t idx = arg1; uint32_t* p3 = arg2; int32_t* p4 = arg3; uint8_t* r5 = base + idx * 16; uint8_t* r4 = r5 + 0x298; if (*(r5 + 0x29C) != 0) return 0; int32_t lo = *(int32_t*)(r5 + 0x1C); int32_t hi = *(int32_t*)(r5 + 0x20); if (hi < lo) FUN_002bb6d4((void*)base, idx); float s16 = FLOAT_002BB48C; FUN_00556c08((void*)(r5 + 0x14), 0, s16); int8_t signedIdx = (int8_t)idx; FUN_0025be74(signedIdx, s16); if (FUN_002598b8(p3, signedIdx) == 0) return 0; if (FUN_00259a68(p3, p4) == 0) return 0; if (FUN_00259910(p3, 1) == 0) return 0; *(uint32_t**)r4 = p3; *((uint8_t*)r4 + 4) = 1; return 1;
}
