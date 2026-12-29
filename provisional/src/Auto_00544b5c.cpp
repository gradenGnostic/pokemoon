// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e534(uint8_t *ctx, uint8_t *dst);
void FUN_0053e594(uint8_t *ctx, uint8_t *dst);
void FUN_0018f7e8(uint8_t *ctx, uint8_t *dst);
extern "C" void Auto_00544b5c(uint32_t arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3, uint8_t* arg4) __asm__("Auto_00544b5c");
extern "C" void Auto_00544b5c(uint32_t arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3, uint8_t* arg4) {
uint8_t *base = arg2;
uint8_t *ctx = arg4;
base[5] = ctx[0x38];
FUN_0053e534(ctx, base + 6);
if (ctx[4] != 0) {
    return;
}
FUN_0053e594(ctx, base + 8);
if (ctx[4] != 0) {
    return;
}
FUN_0018f7e8(ctx, base + 0x0C);
if (ctx[4] != 0) {
    return;
}
FUN_0053e594(ctx, base + 0x14);
if (ctx[4] != 0) {
    return;
}
FUN_0018f7e8(ctx, base + 0x18);
if (ctx[4] != 0) {
    return;
}
FUN_0018f7e8(ctx, base + 0x20);
if (ctx[4] != 0) {
    return;
}
FUN_0053e594(ctx, base + 0x28);
if (ctx[4] != 0) {
    return;
}
FUN_0053e534(ctx, base + 0x2C);
if (ctx[4] != 0) {
    return;
}
FUN_0053e594(ctx, base + 0x30);
if (ctx[4] != 0) {
    return;
}
FUN_0053e594(ctx, base + 0x34);
if (ctx[4] != 0) {
    return;
}
FUN_0053e594(ctx, base + 0x38);
if (ctx[4] != 0) {
    return;
}
if (base[6] == 0) {
    return;
}
FUN_0053e594(ctx, base + 0x3C);
}
