// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002343fc(uint8_t* arg0, const uint8_t* arg1, uint32_t arg2);
extern "C" uint32_t Auto_005446bc(uint32_t arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4, uint8_t* arg5) __asm__("Auto_005446bc");
extern "C" uint32_t Auto_005446bc(uint32_t arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4, uint8_t* arg5) {
uint8_t* base = arg2; uint8_t* ctx = arg5; FUN_002343fc(ctx, base + 6u, 1u); uint32_t tmp = *(uint32_t*)(base + 8u); FUN_002343fc(ctx, (const uint8_t*)&tmp, 4u); return FUN_002343fc(ctx, base + 0xCu, 4u);
}
