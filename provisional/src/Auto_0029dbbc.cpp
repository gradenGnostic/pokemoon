// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_005231C8(uint32_t arg0);
uint32_t sub_0052318C(uint32_t arg0);
uint32_t sub_00523150(void);
void sub_005230B8(void* arg0, void* arg1);
extern "C" void Auto_0029dbbc(uint32_t arg0, uint32_t arg1) __asm__("Auto_0029dbbc");
extern "C" void Auto_0029dbbc(uint32_t arg0, uint32_t arg1) {
uint32_t base; void* fn; void* out0; void* out1; if (sub_005231C8(0x20000u) <= arg0 && arg0 < sub_0052318C(0x20000u)) { base = 0x20000u; } else if (sub_005231C8(0x30000u) <= arg0 && arg0 < sub_0052318C(0x30000u)) { base = 0x30000u; } else { return; } if (sub_00523150() == 0u) { return; } out0 = 0; out1 = 0; sub_005230B8(&out1, &out0); fn = out0; if (fn == 0) { return; } ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn)(base, arg1, 0u, arg0);
}
