// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0053e594(void* arg0, uint32_t* arg1);
extern void* FUN_00232050(void);
extern "C" uint32_t Auto_001e12b0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001e12b0");
extern "C" uint32_t Auto_001e12b0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local = arg3;
FUN_0053e594(arg0, &local);
{
    uint8_t* obj = (uint8_t*)FUN_00232050();
    return *(uint32_t*)(obj + 0x10);
}
}
