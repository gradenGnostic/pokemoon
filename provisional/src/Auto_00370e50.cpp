// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_001001C4(uint8_t*, uint32_t, uint32_t, uint32_t*);
extern "C" int32_t Auto_00370e50(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00370e50");
extern "C" int32_t Auto_00370e50(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t l_param3 = arg2;
uint8_t* l_base = arg0 + 4;
uint32_t l_buf = *(uint32_t*)l_base;
uint32_t l_len = *(uint32_t*)(l_base + 4);
int32_t l_result = FUN_001001C4((uint8_t*)(uint32_t)l_buf, l_len, arg1, &l_param3);
if (l_result < 0 || (uint32_t)l_result >= l_len) {
    *(uint8_t*)((uint8_t*)(uint32_t)l_buf + l_len - 1u) = 0;
    return (int32_t)(l_len - 1u);
}
return l_result;
}
