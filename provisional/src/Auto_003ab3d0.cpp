// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001076a8(void* arg0);
extern void FUN_002aca90(void* arg0);
extern int32_t FUN_003ac64c(void* arg0, void* arg1, void* arg2, void* arg3);
extern int32_t FUN_0049ba58(void* arg0, uint32_t arg1);
extern void FUN_0035ca8c(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, void* arg4);
extern void FUN_00107730(void* arg0);
extern "C" int32_t Auto_003ab3d0(void* arg0, int32_t arg1) __asm__("Auto_003ab3d0");
extern "C" int32_t Auto_003ab3d0(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint32_t*)self == 0) {
    return 1;
}
uint8_t* p = *(uint8_t**)(self + 0x10);
if (*(uint32_t*)(p + 0x10) == 0) {
    return 0;
}
uint8_t* lock = self + 0x1c;
FUN_001076a8((void*)lock);
uint32_t local4 = 0;
uint32_t localb0 = 0;
uint8_t local8[168];
FUN_002aca90((void*)local8);
int32_t r6 = FUN_003ac64c((void*)*(uint32_t*)(self + 0x10), (void*)&local4, (void*)&localb0, (void*)local8);
int32_t res = FUN_0049ba58((void*)*(uint32_t*)(self + 4), local4);
if (res == 2) {
    FUN_0035ca8c((void*)*(uint32_t*)(self + 4), (uint32_t)(uint8_t)localb0, local4, arg1, (void*)local8);
}
FUN_00107730((void*)lock);
return r6;
}
