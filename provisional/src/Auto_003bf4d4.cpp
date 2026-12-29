// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_004855a8(void* arg0, const void* arg1);
extern uint32_t FUN_0049a7ac(void* arg0);
extern void FUN_003bf5d8(uint32_t arg0, void* arg1, uint32_t arg2, float arg3);
extern const uint8_t DAT_003bf590[];
extern const uint8_t DAT_003bf598[];
extern const void* PTR_003bf5a0;
extern const void* PTR_003bf5a4;
extern "C" void Auto_003bf4d4(void* arg0, void* arg1) __asm__("Auto_003bf4d4");
extern "C" void Auto_003bf4d4(void* arg0, void* arg1) {
uint8_t* obj = *(uint8_t**)((uint8_t*)arg1 + 0xB4);
uint8_t* vtbl = *(uint8_t**)obj;
int32_t (*vfn)(void*) = *(int32_t (**)(void*))(vtbl + 0x0C);
float s16 = (float)vfn(obj);
uint8_t* r = (uint8_t*)FUN_004855a8(arg1, (const void*)DAT_003bf590);
if (r != 0) {
    s16 = *(float*)(r + *(int32_t*)(r + 4));
} else {
    r = (uint8_t*)FUN_004855a8(arg1, (const void*)DAT_003bf598);
    if (r != 0) {
        s16 = *(float*)(r + *(int32_t*)(r + 4));
    }
}
if (arg1 != 0) {
    r = (uint8_t*)FUN_004855a8(arg1, PTR_003bf5a0);
    if (r == 0) {
        FUN_004855a8(arg1, PTR_003bf5a4);
    }
}
void* field = *(void**)((uint8_t*)arg1 + 0xB4);
uint32_t r0 = FUN_0049a7ac(arg0);
FUN_003bf5d8(r0, field, 0, s16);
}
