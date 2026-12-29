// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0035e910(void*);
extern void FUN_0035e9cc(void*, int32_t);
extern void FUN_0035ea50(void*, int32_t);
extern void FUN_0035ea7c(void*, int32_t);
extern uint8_t g0[];
extern uint8_t g1[];
extern uint8_t g2[];
extern uint8_t g3[];
extern "C" void Auto_003f4474(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_003f4474");
extern "C" void Auto_003f4474(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
*(void**)g0 = arg0;
if (arg0 == 0) return;
FUN_0035e910((uint8_t*)g0 + 8);
FUN_0035e9cc(g1, arg1);
FUN_0035ea50(g2, arg2);
FUN_0035ea7c(g3, arg3);
}
