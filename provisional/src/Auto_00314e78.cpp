// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00314e78_state[];
extern uint32_t* g_00314e78_global2;
void sub_0x0033efb0(void*, void*);
extern "C" void Auto_00314e78() __asm__("Auto_00314e78");
extern "C" void Auto_00314e78() {
uint32_t* state = g_00314e78_state;
uint8_t sp[0x1C];
*(int32_t*)(sp + 4) = -1;
sp[8] = 0x10;
*(uint32_t*)(sp + 0x0C) = 0;
sp[0x10] = 1;
*(uint32_t*)(sp + 0x14) = 0;
*(uint32_t*)(sp + 0x18) = 0;
*(uint32_t*)(sp + 0x00) = state[1];
sub_0x0033efb0((void*)g_00314e78_global2, sp);
state[1] = 0;
if (state[0] != 0) {
    uintptr_t vt = *(uintptr_t*)(uintptr_t)state[0];
    void (*fn)(void*) = (void(*)(void*))(((uintptr_t*)vt)[1]);
    fn((void*)(uintptr_t)state[0]);
    state[0] = 0;
}
}
