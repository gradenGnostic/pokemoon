// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint32_t g_00517CDC[2];
static uint32_t g_00517CDC_extra;
static void* g_00517CDC_fp;
uint32_t FUN_002fe954(uint32_t*, void*);
uint32_t FUN_0053d74c(uint32_t);
extern "C" int32_t Auto_00517cdc(uint32_t* arg0) __asm__("Auto_00517cdc");
extern "C" int32_t Auto_00517cdc(uint32_t* arg0) {
g_00517CDC[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg0));
uint32_t r0 = FUN_002fe954(arg0, &g_00517CDC_extra);
r0 = FUN_0053d74c(r0);
uint32_t* r3 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(g_00517CDC[0]));
if (r0 != 0) {
    r3[0x800 / 4] = r0;
    g_00517CDC[1] = 1;
    return 0;
}
if (g_00517CDC_fp != 0) {
    reinterpret_cast<void(*)(uint32_t, uint32_t, uint32_t)>(g_00517CDC_fp)(0x10000u, 0x100u, 0u);
}
g_00517CDC[0] = 0;
return -1;
}
