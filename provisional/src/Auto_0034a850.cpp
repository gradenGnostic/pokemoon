// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0034A8C8;
extern uint32_t DAT_0034A8C4;
void* FUN_0034F104(void);
void FUN_003483A4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4, float arg5);
extern "C" void Auto_0034a850(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, float arg5) __asm__("Auto_0034a850");
extern "C" void Auto_0034a850(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, float arg5) {
DAT_0034A8C8 = DAT_0034A8C8 + 1u;
void* v = FUN_0034F104();
uint32_t r = (*(uint32_t (**)(void*, uint32_t))(*(uintptr_t*)((uint8_t*)*(void**)v + 8)))(v, DAT_0034A8C4);
if (r != 0u) {
    FUN_003483A4(r, arg1, arg2, arg3, (uint8_t)arg4, arg5);
}
}
