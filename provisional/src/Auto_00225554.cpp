// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_002343fc(void* arg0, const void* arg1, uint32_t arg2);
extern uint32_t FUN_00179274(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_00225554(void* arg0, const void* arg1) __asm__("Auto_00225554");
extern "C" uint32_t Auto_00225554(void* arg0, const void* arg1) {
uint8_t* obj = (uint8_t*)arg0;
const uint8_t* src = (const uint8_t*)arg1;
int8_t flag = *(int8_t*)(obj + 0x3b);
uint32_t saved = 0;
if (flag == 0) {
    uint8_t tmp0 = *(const uint8_t*)(src + 4);
    uint8_t tmp4 = 0;
    const uint8_t* pbyte = &tmp0;
    if (tmp0 > 0) pbyte = &tmp4;
    FUN_002343fc((void*)obj, (const void*)pbyte, 1);
    uint8_t* inner = *(uint8_t**)(obj + 8);
    saved = *(uint32_t*)(inner + 0x10);
    uint32_t zero = 0;
    FUN_002343fc((void*)obj, (const void*)&zero, 4);
}
FUN_002343fc((void*)obj, (const void*)(src + 8), 4);
uint32_t ret = FUN_002343fc((void*)obj, (const void*)(src + 0x10), 8);
if (flag == 0) {
    uint8_t* inner2 = *(uint8_t**)(obj + 8);
    uint32_t cur = *(uint32_t*)(inner2 + 0x10);
    FUN_00179274((void*)obj, saved);
    uint32_t diff = cur - saved - 4;
    FUN_002343fc((void*)obj, (const void*)&diff, 4);
    ret = FUN_00179274((void*)obj, cur);
}
return ret;
}
