// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00447630(void*, uint16_t*, int32_t);
extern "C" uint32_t Auto_0044807c(void* arg0, uint16_t* arg1, int32_t arg2, int32_t arg3, uint32_t* arg4) __asm__("Auto_0044807c");
extern "C" uint32_t Auto_0044807c(void* arg0, uint16_t* arg1, int32_t arg2, int32_t arg3, uint32_t* arg4) {
if (arg1 == 0) return 0;
if (arg2 < 1) return 0;
if (*(uint8_t*)((uint8_t*)arg0 + 0x28c) == 0) return 0;
FUN_00447630(arg0, arg1, arg3);
if (arg4 != 0) {
    uint8_t* p = (uint8_t*)arg0 + (uintptr_t)arg3 * 24;
    arg4[0] = *(uint32_t*)(p + 8);
    arg4[3] = *(uint32_t*)(p + 0x14);
    arg4[1] = *(uint32_t*)(p + 0xc);
    arg4[2] = *(uint32_t*)(p + 0x10);
}
return 1;
}
