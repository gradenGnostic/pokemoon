// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t arg0, uint32_t arg1);
uint32_t FUN_0030ec68(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, float arg6, float arg7, float arg8, float arg9, float arg10);
extern "C" uint32_t Auto_0030e8c0(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, float arg4, float arg5, float arg6, float arg7, float arg8) __asm__("Auto_0030e8c0");
extern "C" uint32_t Auto_0030e8c0(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, float arg4, float arg5, float arg6, float arg7, float arg8) {
uint8_t* p;
uint8_t* q;
void* obj;
uint32_t v4;
uint32_t v8;
p = (uint8_t*)arg0;
q = (uint8_t*)arg2;
if (*(uint8_t*)(p + 0x0c) != 2) {
    return 0;
}
if (*(uint32_t*)(p + 0x04) == 0) {
    return 0;
}
if (*(uint32_t*)(p + 0x08) == 0) {
    return 0;
}
obj = FUN_00105500(0xb8, *(uint32_t*)(q + 0x08));
if (obj == 0) {
    return 0;
}
v4 = *(uint32_t*)(p + 0x04);
v8 = *(uint32_t*)(p + 0x08);
return FUN_0030ec68(obj, arg1, arg2, arg3, v4, v8, arg4, arg5, arg6, arg7, arg8);
}
