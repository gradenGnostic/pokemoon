// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_004a81d0(void*);
void FUN_0039a740(void*);
void FUN_0039683c(void*);
void FUN_0039a0bc(void*, uintptr_t);
void FUN_00431174(void*, uint32_t);
void FUN_00442910(void*);
void FUN_0031f09c(void*, uint32_t);
void FUN_00441760(void*, uint32_t);
void FUN_0038e8fc(void*);
void FUN_0043e678(void*);
void FUN_00439fbc(void*, uint32_t);
void FUN_0039a098(void*);
void FUN_0039a510(void*);
uint16_t* FUN_0039a3d8(void*, uintptr_t);
extern uint32_t g_lit_3967D0;
extern uint32_t g_lit_3967D4;
extern uint32_t g_lit_3967D8;
extern "C" void Auto_003966ac(void* arg0, uint32_t arg1) __asm__("Auto_003966ac");
extern "C" void Auto_003966ac(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* base = *(uint8_t**)(self + 4);
int32_t r7 = FUN_004a81d0(base + 0x38c0);
FUN_0039a740(*(uint8_t**)(self + 4) + 0x1590);
FUN_0039683c(arg0);
FUN_0039a0bc(*(uint8_t**)(self + 4) + 0x1590, (uintptr_t)g_lit_3967D0);
FUN_00431174(*(void**)(self + 0x0c), arg1);
FUN_00442910((void*)((uintptr_t)*(uint8_t**)(self + 4) - (uintptr_t)g_lit_3967D4));
FUN_0031f09c(*(void**)(self + 0x0c), arg1);
uint32_t u5 = arg1 & 0xff;
if (*(uint32_t*)(self + 0x108) == 0) {
    FUN_00441760(*(uint8_t**)(self + 4) + 0x3690, u5);
} else {
    FUN_00441760(self + 0x1194, u5);
}
if (r7 == 0) {
    FUN_0038e8fc(*(void**)(self + 0xfc));
    FUN_0043e678(*(uint8_t**)(self + 4) + 0x4ef20);
    FUN_00439fbc(*(uint8_t**)(self + 4) + 0xe88, arg1);
    FUN_0039a098(*(uint8_t**)(self + 4) + 0x1590);
    FUN_0039a510(*(uint8_t**)(self + 4) + 0x1590);
    uint8_t* p = *(uint8_t**)(self + 4) + 0x1590;
    if (p != 0) {
        uint16_t* r = FUN_0039a3d8(p, (uintptr_t)g_lit_3967D8);
        if (r != 0) {
            *r = (uint16_t)(*r + (uint16_t)arg1);
        }
    }
}
}
