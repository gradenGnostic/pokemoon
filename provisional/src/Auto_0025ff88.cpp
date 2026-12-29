// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_0025ffb4_ptr[];
extern uint32_t g_0025ffb8_value;
extern uint32_t FUN_00260ff4(void *arg0, void *arg1);
extern "C" uint32_t Auto_0025ff88(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0025ff88");
extern "C" uint32_t Auto_0025ff88(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t *p = *(uint8_t **)g_0025ffb4_ptr;
if (p[2] == 0) {
    return g_0025ffb8_value;
}
uint8_t buf[20];
return FUN_00260ff4(arg0, (void *)buf);
}
