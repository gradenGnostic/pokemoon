// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00453334(void* arg0, int32_t arg1);
void* FUN_00357778(void* arg0);
int32_t FUN_00449010(void* arg0);
void FUN_004715e4(void* arg0, void* arg1, int32_t arg2);
void* FUN_00461340(void* arg0, int32_t arg1, int32_t arg2);
void FUN_00311070(void* arg0, void* arg1, void* arg2, int32_t arg3);
void FUN_0030F62C(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4);
void FUN_003029A0(void* arg0, int32_t arg1, int32_t arg2);
void FUN_003025C8(void* arg0, int32_t arg1, int32_t arg2);
void FUN_00304038(void* arg0, int32_t arg1, int32_t arg2);
extern "C" void Auto_004af1b4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4) __asm__("Auto_004af1b4");
extern "C" void Auto_004af1b4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4) {
uint8_t* base = arg0 - 0xC8;
void* sbv = *(void**)(base + 0x60);
void* r6v = FUN_00453334(base, arg4);
uint8_t* a0ptr = *(uint8_t**)(base + 0xA0);
void* r7v = *(void**)(a0ptr + 0x30);
if (r6v == 0) {
    return;
}
void* r8tmp = FUN_00357778(r6v);
int32_t v2 = FUN_00449010(r6v);
uint8_t local[0x40] = {};
FUN_004715e4((void*)(local + 8), r8tmp, v2);
uint16_t hw = *(uint16_t*)(local + 0xA);
void* res = FUN_00461340(r7v, 0x27, (int32_t)hw);
uint8_t* f4 = *(uint8_t**)(base + 0xF4);
int32_t idx = 4 + arg3 * 32;
void* entry = *(void**)(f4 + idx);
FUN_00311070(sbv, entry, res, idx);
uint8_t* tableBase = *(uint8_t**)(uintptr_t)0x004AF30Cu;
uint8_t flag = *((uint8_t*)r6v + 0x249);
void* f0 = *(void**)(base + 0xF0);
if (flag != 0) {
    if (f0 == 0) {
        return;
    }
    void* obj = *(void**)((uint8_t*)f0 + 0x88);
    if (obj == 0) {
        return;
    }
    void* sb2 = *(void**)(base + 0x60);
    int32_t val = *(int32_t*)(tableBase + arg3 * 8 + 4);
    FUN_0030F62C(sb2, 0, val, 1, 1);
    FUN_003029A0(obj, arg3, 0);
    FUN_00304038(obj, arg3, 0);
    return;
}
if (f0 == 0) {
    return;
}
void* obj = *(void**)((uint8_t*)f0 + 0x88);
if (obj == 0) {
    return;
}
void* sb2 = *(void**)(base + 0x60);
int32_t val = *(int32_t*)(tableBase + arg3 * 8);
FUN_0030F62C(sb2, 0, val, 1, 1);
FUN_003025C8(obj, arg3, 0);
FUN_00304038(obj, arg3, 1);
return;
}
