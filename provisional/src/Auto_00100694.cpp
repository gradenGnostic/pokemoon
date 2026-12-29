// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_002fe6cc(void* arg0, uint32_t arg1, void* arg2);
extern uint8_t g_001006cc[];
extern uint8_t g_001006d0[];
extern "C" void Auto_00100694(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00100694");
extern "C" void Auto_00100694(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t desc[4];
void* ctx[8];
desc[0] = arg0;
desc[1] = 0xFFFFFFFFu;
desc[2] = arg0;
desc[3] = 0;
ctx[0] = (void*)&arg2;
ctx[1] = 0;
ctx[2] = 0;
ctx[3] = 0;
ctx[4] = 0;
ctx[5] = 0;
ctx[6] = (void*)g_001006cc;
ctx[7] = (void*)g_001006d0;
f_002fe6cc((void*)desc, arg1, (void*)ctx);
}
