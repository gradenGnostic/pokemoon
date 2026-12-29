// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_004851b4(const uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_004851b4");
extern "C" uint32_t* Auto_004851b4(const uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint32_t *out = arg1;
uint32_t flags = *(const uint32_t *)(arg0 + ((uintptr_t)arg6) * 4u + 0x10u);
uint32_t value = arg2 | (arg3 << 8) | (arg4 << 16) | (arg5 << 24);
if ((flags & 1u) != 0u) {
    out[0] = 0xFFFFFFFFu;
    out[1] = *(const uint32_t *)(uintptr_t)0x0048524Cu;
    out += 2;
}
if ((flags & 2u) != 0u) {
    out[0] = value;
    out[1] = *(const uint32_t *)(uintptr_t)0x00485250u;
    out += 2;
}
if ((flags & 4u) != 0u) {
    out[0] = value;
    out[1] = *(const uint32_t *)(uintptr_t)0x00485254u;
    out += 2;
}
if ((flags & 8u) != 0u) {
    out[0] = value;
    out[1] = *(const uint32_t *)(uintptr_t)0x00485258u;
    out += 2;
}
if ((flags & 0x10u) != 0u) {
    out[0] = value;
    out[1] = *(const uint32_t *)(uintptr_t)0x0048525Cu;
    out += 2;
}
if ((flags & 0x20u) != 0u) {
    out[0] = value;
    out[1] = *(const uint32_t *)(uintptr_t)0x00485260u;
    out += 2;
}
return out;
}
