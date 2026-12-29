// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0026644C;
uint32_t sys_call(uint32_t, uint32_t);
extern "C" uint32_t Auto_00266410(uint32_t* arg0, void* arg1, int32_t arg2) __asm__("Auto_00266410");
extern "C" uint32_t Auto_00266410(uint32_t* arg0, void* arg1, int32_t arg2) {
uintptr_t thread = (uintptr_t)__builtin_thread_pointer();
*(uint32_t*)(thread + 0x80) = g_0026644C;
*(uint32_t*)(thread + 0x84) = (uint32_t)arg2;
*(uint32_t*)(thread + 0x88) = 0xa | ((uint32_t)arg2 << 4);
*(uint32_t*)(thread + 0x8c) = (uint32_t)(uintptr_t)arg1;
uint32_t r = sys_call(0x32, *arg0);
if ((int32_t)r >= 0) r = *(uint32_t*)(thread + 0x84);
return r;
}
