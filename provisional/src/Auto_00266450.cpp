// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_002664B0;
uint32_t sys_call(uint32_t, uint32_t);
extern "C" int32_t Auto_00266450(uint32_t* arg0, void* arg1, void* arg2, void* arg3, void* arg4, int32_t arg5, uint32_t* arg6, uint32_t* arg7) __asm__("Auto_00266450");
extern "C" int32_t Auto_00266450(uint32_t* arg0, void* arg1, void* arg2, void* arg3, void* arg4, int32_t arg5, uint32_t* arg6, uint32_t* arg7) {
uintptr_t thread = (uintptr_t)__builtin_thread_pointer();
uint32_t* out1 = arg6;
uint32_t* out2 = arg7;
uint32_t v5 = (uint32_t)(uintptr_t)arg4;
uint32_t v6 = (uint32_t)arg5;
*(uint32_t*)(thread + 0x80) = g_002664B0;
*(uint32_t*)(thread + 0x84) = (uint32_t)(uintptr_t)arg1;
*(uint32_t*)(thread + 0x88) = (uint32_t)(uintptr_t)arg2;
*(uint32_t*)(thread + 0x8c) = (uint32_t)(uintptr_t)arg3;
*(uint32_t*)(thread + 0x90) = v6;
*(uint32_t*)(thread + 0x94) = 0xc | (v6 << 4);
*(uint32_t*)(thread + 0x98) = v5;
uint32_t r = sys_call(0x32, *arg0);
if ((int32_t)r < 0) return (int32_t)r;
*out1 = *(uint32_t*)(thread + 0x88);
*out2 = *(uint32_t*)(thread + 0x8c);
return (int32_t)*(uint32_t*)(thread + 0x84);
}
