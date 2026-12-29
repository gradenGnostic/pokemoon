// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_00280740(void *arg0);
extern void sub_002806b8(void *arg0);
extern uint32_t PTR_0027F9A4;
extern uint32_t PTR_0027F9A8;
extern uint32_t PTR_0027F9AC;
extern uint32_t PTR_0027F9B0;
extern uint32_t PTR_0027F9B4;
extern uint32_t PTR_0027F9B8;
extern uint32_t PTR_0027F9BC;
extern uint32_t PTR_0027F9C0;
extern uint32_t PTR_0027F9C4;
extern "C" void Auto_0027f8e0(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_0027f8e0");
extern "C" void Auto_0027f8e0(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) {
uint8_t frame[0x70];
*(uint32_t *)(frame + 0x00) = PTR_0027F9A4;
*(uint32_t *)(frame + 0x48) = 0;
*(uint32_t *)(frame + 0x4c) = 0;
*(uint32_t *)(frame + 0x44) = 0;
*(uint32_t *)(frame + 0x50) = PTR_0027F9A8;
*(uint32_t *)(frame + 0x54) = PTR_0027F9AC;
*(uint32_t *)(frame + 0x58) = PTR_0027F9B0;
*(uint32_t *)(frame + 0x5c) = PTR_0027F9B4;
*(uint32_t *)(frame + 0x60) = PTR_0027F9B8;
*(uint32_t *)(frame + 0x64) = PTR_0027F9BC;
*(uint32_t *)(frame + 0x68) = PTR_0027F9C0;
*(uint32_t *)(frame + 0x6c) = PTR_0027F9C4;
sub_00280740((void *)frame);
sub_002806b8((void *)frame);
arg0[0] = __builtin_bswap32(*(uint32_t *)(frame + 0x50));
arg0[1] = __builtin_bswap32(*(uint32_t *)(frame + 0x54));
arg0[2] = __builtin_bswap32(*(uint32_t *)(frame + 0x58));
arg0[3] = __builtin_bswap32(*(uint32_t *)(frame + 0x5c));
arg0[4] = __builtin_bswap32(*(uint32_t *)(frame + 0x60));
arg0[5] = __builtin_bswap32(*(uint32_t *)(frame + 0x64));
arg0[6] = __builtin_bswap32(*(uint32_t *)(frame + 0x68));
arg0[7] = __builtin_bswap32(*(uint32_t *)(frame + 0x6c));
}
