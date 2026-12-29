// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_002ff030(int32_t arg0, int32_t arg1, float arg2);
void FUN_0030f9a4(uint32_t arg0, uint32_t arg1, uint32_t arg2, float arg3);
void FUN_00310ee8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
int32_t FUN_002feff0(uint32_t arg0, int32_t arg1);
void FUN_0030f62c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern "C" void Auto_002fb9fc(void* arg0, int32_t arg1, float arg2) __asm__("Auto_002fb9fc");
extern "C" void Auto_002fb9fc(void* arg0, int32_t arg1, float arg2) {
uint8_t *b = (uint8_t *)arg0;
uint32_t f4; uint32_t f8; uint32_t fc; uint32_t f10; uint32_t f14; uint32_t f1c; uint32_t f20; uint32_t f24; uint32_t f28; uint32_t f2c; int32_t f30;
__builtin_memcpy(&f4, b + 4, 4);
__builtin_memcpy(&f8, b + 8, 4);
__builtin_memcpy(&fc, b + 0x0c, 4);
__builtin_memcpy(&f10, b + 0x10, 4);
__builtin_memcpy(&f14, b + 0x14, 4);
__builtin_memcpy(&f1c, b + 0x1c, 4);
__builtin_memcpy(&f20, b + 0x20, 4);
__builtin_memcpy(&f24, b + 0x24, 4);
__builtin_memcpy(&f28, b + 0x28, 4);
__builtin_memcpy(&f2c, b + 0x2c, 4);
__builtin_memcpy(&f30, b + 0x30, 4);
float adjusted = FUN_002ff030(arg1, f30, arg2);
FUN_0030f9a4(f4, f8, f20, (float)f30 - adjusted);
uint32_t u = (uint32_t)arg2;
FUN_00310ee8(f4, f14, fc, u, f10, 0u, 0u, 1u);
FUN_00310ee8(f4, f1c, fc, (uint32_t)arg1, f10, 0u, 0u, 0u);
int32_t sel = FUN_002feff0(u, arg1);
if (sel == 0) {
    FUN_0030f62c(f4, f8, f24, 1u, 1u);
} else if (sel == 1) {
    FUN_0030f62c(f4, f8, f28, 1u, 1u);
} else if (sel == 2 || sel == 3) {
    FUN_0030f62c(f4, f8, f2c, 1u, 1u);
}
}
