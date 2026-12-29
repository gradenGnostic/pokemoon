// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003E2A34;
void FUN_002FE954(void* arg0, uint32_t arg1);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_0035F274(void* arg0, uint32_t* arg1, void* arg2, uint32_t arg3, uint32_t arg4);
extern "C" uint32_t* Auto_003e29b8(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003e29b8");
extern "C" uint32_t* Auto_003e29b8(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* r4 = arg0;
r4[0] = DAT_003E2A34;
r4[1] = 0;
r4[2] = arg3;
r4[0xb0 / 4] = 0;
r4[0xb4 / 4] = 0;
r4[0xb8 / 4] = 0;
r4[0xc8 / 4] = 0;
r4[0xc0 / 4] = 0;
r4[0xc4 / 4] = 0;
FUN_002FE954((void*)((uint8_t*)r4 + 0x0c), 0xa4);
void* r0 = FUN_00105500(8, arg1);
if (r0 != 0) {
    r0 = FUN_0035F274(r0, r4, arg1, 1, arg2);
}
r4[0xc8 / 4] = (uint32_t)(uintptr_t)r0;
return r4;
}
