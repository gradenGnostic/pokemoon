// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e594(void* arg0, void* arg1);
void FUN_0053e534(void* arg0, void* arg1);
void FUN_0053e604(void* arg0, void* arg1);
void FUN_001c7b90(void* arg0, const void* arg1, const void* arg2, uint32_t arg3, const void* arg4, uint32_t arg5, uint32_t arg6, void* arg7, void* arg8);
void* FUN_0047e210(void* arg0);
uint32_t FUN_002343fc(void* arg0, const void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_001edfb8(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_001edfb8");
extern "C" uint32_t Auto_001edfb8(uint8_t* arg0, uint8_t* arg1) {
uint8_t* ctx = (uint8_t*)(uintptr_t)*(uint32_t*)(arg1 + 0x34);
uint32_t tmp8 = 0;
uint32_t tmpC = 0;
uint32_t tmp28 = 0;
uint32_t tmp18 = 0;
uint32_t tmp14 = 0;
uint32_t tmp30 = 0;
uint32_t tmp34 = 0;

FUN_0053e594(ctx, &tmp8);
uint32_t s16 = tmp8;
if (ctx[4] != 0) return (uint32_t)ctx[4];

FUN_0053e594(ctx, &tmpC);
uint32_t s17 = tmpC;
if (ctx[4] != 0) return (uint32_t)ctx[4];

FUN_0053e534(ctx, &tmp28);
if (ctx[4] != 0) return (uint32_t)ctx[4];

FUN_0053e594(ctx, &tmpC);
uint32_t s18 = tmpC;
if (ctx[4] != 0) return (uint32_t)ctx[4];

FUN_0053e534(ctx, &tmp18);
if (ctx[4] != 0) return (uint32_t)ctx[4];

FUN_0053e604(ctx, &tmp14);
if (ctx[4] != 0) return (uint32_t)ctx[4];

tmp30 = 0;
uint32_t v[3];
v[0] = s18;
v[1] = s16;
v[2] = s17;

FUN_001c7b90(arg0, &v[1], &v[2], (uint32_t)(*(uint8_t*)&tmp28), &v[0], (uint32_t)(*(uint8_t*)&tmp18), (uint32_t)(*(uint16_t*)&tmp14), &tmp30, &tmp34);

void* r = FUN_0047e210(arg1);
uint32_t tmp4 = tmp30;
FUN_002343fc(r, &tmp4, 4);
return FUN_002343fc(r, &tmp34, 1);
}
