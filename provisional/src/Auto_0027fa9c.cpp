// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0027FB14;
extern uint32_t DAT_0027FB18;
void FUN_00555f78(void* dst, const void* src, uint32_t len);
void FUN_00280898(void* arg0, uint32_t arg1, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4, uint8_t* arg5, uint32_t arg6, const void* arg7);
extern "C" void Auto_0027fa9c(uint32_t arg0, uint8_t* arg1, uint8_t* arg2, const void* arg3) __asm__("Auto_0027fa9c");
extern "C" void Auto_0027fa9c(uint32_t arg0, uint8_t* arg1, uint8_t* arg2, const void* arg3) {
uint8_t block[0x14];
*(uint32_t*)block = DAT_0027FB14;
FUN_00555f78((void*)(block + 4), arg3, 0x10u);
uint32_t ctx[2];
ctx[0] = DAT_0027FB18;
ctx[1] = 0u;
FUN_00280898((void*)ctx, arg0, arg2 - 0x10, arg1 + 0x10, arg2 - 0x10, arg1, 0x10u, (const void*)block);
}
