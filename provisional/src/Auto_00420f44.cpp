// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_003f0bb8(uint32_t);
uint32_t f_00105500(uint32_t, uint32_t);
uint32_t f_003f467c(uint32_t, uint32_t);
uint32_t f_00107374(uint32_t);
void f_002fe954(void*, uint32_t);
uint32_t f_003f0a54(uint32_t, uint32_t);
extern uint32_t DAT_00420ff8;
extern uint32_t DAT_00420ffc;
extern uint32_t DAT_00421000;
extern "C" uint32_t Auto_00420f44(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00420f44");
extern "C" uint32_t Auto_00420f44(uint8_t* arg0, uint32_t arg1) {
(void)arg1;
uint32_t v7 = *(uint32_t*)(arg0 + 0x20);
uint32_t v0 = f_00105500(DAT_00420ff8, f_003f0bb8(v7));
if (v0 != 0) {
    uint32_t v4 = v0;
    uint32_t v5 = f_003f467c(v4, f_003f0bb8(v7));
    *(uint32_t*)(uintptr_t)v5 = DAT_00420ffc;
    *(uint32_t*)((uint8_t*)(uintptr_t)v5 + 0x18) = f_00107374(0xb);
    *((uint8_t*)(uintptr_t)v5 + 0x1c) = 0;
    *((uint8_t*)(uintptr_t)v5 + 0x1d) = 0;
    *(uint32_t*)((uint8_t*)(uintptr_t)v5 + 0x4070) = 0;
    *(uint32_t*)((uint8_t*)(uintptr_t)v5 + 0x4074) = 0;
    f_002fe954((void*)((uint8_t*)(uintptr_t)v5 + 0x20), 0x3d40);
    f_002fe954((void*)((uint8_t*)(uintptr_t)v5 + 0x20 + 0x3d40), 0x310);
    uint32_t lit = DAT_00421000;
    uint32_t v1 = lit | (uint32_t)((int32_t)lit >> 9);
    *(uint8_t*)((uintptr_t)lit + (uintptr_t)v5 + 0x1c) = 0;
    *(uint32_t*)((uintptr_t)v1 + (uintptr_t)v5) = 0;
    v0 = v5;
}
return f_003f0a54(v7, v0);
}
