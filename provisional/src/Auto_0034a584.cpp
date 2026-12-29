// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_34a618_base;
extern void FUN_00523ef4(void*, void*, void*);
extern void* FUN_005230e8(void*);
extern void FUN_0016ddb4(void*, void*);
extern "C" void Auto_0034a584(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0034a584");
extern "C" void Auto_0034a584(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)g_34a618_base;
uint8_t* r4p = base + 0x2AC;
uint32_t idx = *(uint32_t*)(base + 0xE0);
uint8_t* r5p = base + idx * 0x4Cu + 0x48;
FUN_00523ef4(arg0, r5p, r4p);
*(uint32_t*)((uint8_t*)arg1 + 8) = *(uint32_t*)r4p;
void* tmp = FUN_005230e8(r5p + 8);
uint32_t buf[5];
FUN_0016ddb4((void*)buf, tmp);
uint32_t* dst = (uint32_t*)r4p;
dst[0] = buf[0]; dst[1] = buf[1]; dst[2] = buf[2]; dst[3] = buf[3]; dst[4] = buf[4];
*(uint32_t*)((uint8_t*)arg0 + 0x2C0) = 0u;
}
