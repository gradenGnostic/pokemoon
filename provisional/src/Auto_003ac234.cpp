// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_003ad4c4(uint32_t arg0);
extern int32_t FUN_0035c760(int32_t arg0, int32_t arg1, int32_t* arg2, int32_t arg3, int32_t arg4, int32_t arg5);
extern "C" int32_t Auto_003ac234(uint8_t* arg0, int32_t* arg1, uint32_t arg2) __asm__("Auto_003ac234");
extern "C" int32_t Auto_003ac234(uint8_t* arg0, int32_t* arg1, uint32_t arg2) {
uint8_t* obj = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x14);
int32_t v = FUN_003ad4c4(arg2);
uint32_t idx = *(uint32_t*)(obj + 0x10);
uint8_t* table = (uint8_t*)(uintptr_t)*(uint32_t*)(obj + 0x0c);
if (*(uint32_t*)(table + (idx << 4)) != 0) return 1;
{
    int32_t res = FUN_0035c760(*(int32_t*)(obj + 4), *(int32_t*)(obj + 8), arg1, 15, v, -1);
    if (res != 0) *(int32_t*)(obj + 0x14) = v;
    return res;
}
}
