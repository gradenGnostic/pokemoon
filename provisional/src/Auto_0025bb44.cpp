// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *PTR_0025BC2C;
void FUN_0025ca48(void *ctx, float value);
void FUN_0025cca4(void *ctx, int32_t index, float value);
void FUN_0025c494(void *ctx, int32_t index, int32_t value);
void FUN_0025cb14(void *ctx, int32_t index, int32_t value);
void FUN_0025cefc(void *ctx, uint32_t value);
void FUN_0025c9e8(void *ctx, uint32_t value);
void FUN_0025caa8(void *ctx, uint32_t value);
void FUN_0025d894(void *ctx, uint32_t value);
void FUN_0025c520(void *ctx, uint32_t value);
void FUN_0025d3c8(void *ctx, uint32_t value);
void FUN_0025c440(void *ctx, uint32_t value);
extern "C" void Auto_0025bb44(void* arg0) __asm__("Auto_0025bb44");
extern "C" void Auto_0025bb44(void* arg0) {
uint8_t *base = (uint8_t *)arg0;
void *ctx = PTR_0025BC2C;
float f0;
float f1;
__builtin_memcpy(&f0, base + 4, sizeof(f0));
__builtin_memcpy(&f1, base + 8, sizeof(f1));
FUN_0025ca48(ctx, f0 * f1);
for (int32_t i = 0; i < 2; i++) {
    uint8_t *entry = base + i * 4;
    float vf;
    __builtin_memcpy(&vf, entry + 0x0C, sizeof(vf));
    FUN_0025cca4(ctx, i, vf);
    uint32_t pv;
    __builtin_memcpy(&pv, entry + 0x14, sizeof(pv));
    int32_t flag;
    if (pv != 0) {
        flag = 1;
    } else {
        flag = (*(base + i + 0x30) != 0) ? 1 : 0;
    }
    FUN_0025c494(ctx, i, flag);
    FUN_0025cb14(ctx, i, (int32_t)*(int8_t *)(base + i + 0x24));
}
FUN_0025cefc(ctx, (uint32_t)*(base + 2));
FUN_0025c9e8(ctx, (uint32_t)*(base + 1));
{
    uint16_t v;
    __builtin_memcpy(&v, base + 0x28, sizeof(v));
    FUN_0025caa8(ctx, (uint32_t)v);
}
FUN_0025d894(ctx, (uint32_t)*(base + 0x27));
{
    uint16_t v;
    __builtin_memcpy(&v, base + 0x2A, sizeof(v));
    FUN_0025c520(ctx, (uint32_t)v);
}
{
    uint16_t v;
    __builtin_memcpy(&v, base + 0x32, sizeof(v));
    FUN_0025d3c8(ctx, (uint32_t)v);
}
{
    uint32_t zero = 0;
    __builtin_memcpy(base + 0x2C, &zero, sizeof(zero));
}
FUN_0025c440(ctx, (uint32_t)*(base + 3));
}
