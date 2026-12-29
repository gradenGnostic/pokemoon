// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00300388(uint32_t arg0, void* arg1, void* arg2, void* arg3);
extern uint8_t g_pc_rel_00300424;
extern uint8_t g_pc_rel_00300428;
extern uint32_t g_lit_0030042c;
extern uint8_t g_pc_rel_00300430;
extern "C" void Auto_0030038c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0030038c");
extern "C" void Auto_0030038c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local3 = arg2;
uintptr_t buf[9];
buf[0] = (uintptr_t)&local3;
*(uint32_t*)((uint8_t*)arg1 + 12) = 0;
buf[6] = (uintptr_t)&g_pc_rel_00300424;
buf[7] = (uintptr_t)&g_pc_rel_00300428;
buf[1] = 4;
buf[2] = (uintptr_t)g_lit_0030042c;
buf[8] = (uintptr_t)&g_pc_rel_00300430;
sub_00300388(0, arg1, arg0, (void*)buf);
}
