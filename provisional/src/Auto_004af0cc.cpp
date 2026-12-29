// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00451654(void* arg0, int32_t arg1);
uint32_t FUN_00461340(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_00311070(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_00310988(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void FUN_00311340(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_004af0cc(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4) __asm__("Auto_004af0cc");
extern "C" void Auto_004af0cc(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4) {
uint8_t* base = (uint8_t*)arg0 - 0xC8;
void* r8v = *(void**)(base + 0x60);
uint8_t* r5p = (uint8_t*)FUN_00451654((void*)base, (int32_t)arg4);
void* r7v = *(void**)(*(uint8_t**)(base + 0xA0) + 0x30);
if (r5p == 0) {
    return;
}
uint32_t v0 = FUN_00461340(r7v, 0x2B, *(uint32_t*)(r5p + 4));
uint8_t* table = *(uint8_t**)(base + 0xDC);
uint32_t idx = ((uint32_t)arg3 + ((uint32_t)arg3 << 1)) * 4;
FUN_00311070(r8v, *(uint32_t*)(table + idx), v0);
FUN_00310988(r8v, 0, *(uint32_t*)(r5p + 8), 3, 0, 1);
FUN_00311340(r8v, *(uint32_t*)(table + idx + 4), 0x1B);
uint32_t v1 = FUN_00461340(r7v, 0x2B, 0x4C);
FUN_00311070(r8v, *(uint32_t*)(table + idx + 8), v1);
return;
}
