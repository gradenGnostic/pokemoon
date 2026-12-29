// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004a44c4(uint32_t* arg0, const uint32_t* arg1, int32_t arg2) __asm__("Auto_004a44c4");
extern "C" void Auto_004a44c4(uint32_t* arg0, const uint32_t* arg1, int32_t arg2) {
uint32_t local[4];
uintptr_t base = (uintptr_t)(*(const uint32_t*)arg1);
((void (*)(uint32_t*, uintptr_t))(uintptr_t)0x00499328u)(local, base + ((uintptr_t)(uint32_t)arg2 * 4u) + 0x1e5u);
arg0[0] = local[0];
arg0[1] = local[1];
arg0[2] = local[2];
arg0[3] = local[3];
}
