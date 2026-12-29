// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(void*, uint32_t);
void FUN_00358ef8(void*);
void FUN_00358de8(void);
uint16_t FUN_00358e40(uint32_t, void*, uint32_t);
extern "C" void Auto_004088c4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_004088c4");
extern "C" void Auto_004088c4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint8_t* p = (uint8_t*)*(void**)arg0;
FUN_002fe954((void*)p, 0xc8);
p[2] = (uint8_t)arg1;
p[4] = (uint8_t)arg2;
p[5] = (uint8_t)arg3;
p[6] = (uint8_t)arg6;
p[7] = 0x41;
if ((arg4 | arg5) != 0) {
    *(uint32_t*)(p + 8) = arg4;
    *(uint32_t*)(p + 12) = arg5;
}
p[3] = 0;
{
    uint32_t tmp = 0;
    FUN_00358ef8((void*)&tmp);
}
FUN_00358de8();
{
    uint16_t v = FUN_00358e40(0, (void*)(p + 2), 0xc6);
    *(uint16_t*)*(void**)arg0 = v;
}
}
