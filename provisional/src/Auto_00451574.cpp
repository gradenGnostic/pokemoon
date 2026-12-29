// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00451654(void* arg0, uint32_t arg1);
uint32_t FUN_00461340(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_00311070(void* arg0, void* arg1, uint32_t arg2);
void FUN_00310988(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void FUN_00311340(void* arg0, void* arg1, uint32_t arg2);
extern "C" void Auto_00451574(uint8_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4) __asm__("Auto_00451574");
extern "C" void Auto_00451574(uint8_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4) {
void* v8;
uint8_t* v5;
void* v7;
int32_t idx;
uint8_t* dc;
v8 = *(void**)(arg0 + 0x60);
v5 = (uint8_t*)FUN_00451654(arg0, arg4);
v7 = *(void**)(*(uint8_t**)(arg0 + 0xa0) + 0x30);
if (v5 == 0) {
    return;
}
idx = arg3 * 3;
dc = *(uint8_t**)(arg0 + 0xdc);
FUN_00311070(v8, *(void**)(dc + (idx * 4)), FUN_00461340(v7, 0x2b, *(uint32_t*)(v5 + 4)));
FUN_00310988(v8, 0, *(uint32_t*)(v5 + 8), 3, 0, 1);
FUN_00311340(v8, *(void**)(dc + (4 + (idx * 4))), 0x1b);
FUN_00311070(v8, *(void**)(dc + (8 + (idx * 4))), FUN_00461340(v7, 0x2b, 0x4c));
}
