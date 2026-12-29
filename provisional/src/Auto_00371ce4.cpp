// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00373464(void *arg0);
void *FUN_0036e224(void *arg0);
uint32_t FUN_0010efb0(void *arg0, uint32_t arg1);
void FUN_00107750(uint32_t arg0);
uint32_t FUN_0017195c(uint32_t arg0);
void FUN_0036e1bc(void *arg0, uint32_t arg1, void *arg2);
extern const uint32_t g_lit_00371DA0;
extern const uint32_t g_lit_00371D9C;
extern const uint32_t g_lit_00371DA4;
extern "C" void* Auto_00371ce4(void* arg0, void* arg1, void* arg2, int32_t arg3) __asm__("Auto_00371ce4");
extern "C" void* Auto_00371ce4(void* arg0, void* arg1, void* arg2, int32_t arg3) {
uint8_t *base = (uint8_t *)FUN_00373464(arg0);
*(uint32_t *)(base + 0x10) = g_lit_00371DA0;
*(uint32_t *)(base + 0x14) = g_lit_00371D9C;
*(uint32_t *)(base + 0x00) = g_lit_00371DA4;
uint8_t *r = (uint8_t *)FUN_0036e224(base + 0x18);
uint8_t *obj = r - 0x18;
*(uint32_t *)(obj + 0x50) = 0;
*(uint32_t *)(obj + 0x54) = 0;
*(uint32_t *)(obj + 0x58) = 0;
*(uint32_t *)(obj + 0x5C) = 0;
*(uint32_t *)(obj + 0x60) = 0;
*(uint32_t *)(obj + 0x64) = 0;
*(uint8_t *)(obj + 0x68) = 1;
*(uint32_t *)(obj + 0x6C) = 0x7FFFFFFFu;
*(int32_t *)(obj + 0x70) = arg3;
*(uint32_t *)(obj + 0x74) = 1;
*(uint32_t *)(obj + 0x78) = (uint32_t)(uintptr_t)arg2;
*(uint32_t *)(obj + 0x7C) = 0;
uint32_t spval = 0;
uint32_t v = *(uint32_t *)arg2;
uint32_t res = FUN_0010efb0(&spval, v);
if ((res >> 31) != 0) {
    FUN_00107750(res);
}
uint32_t t = FUN_0017195c(spval);
*(uint32_t *)(obj + 0x80) = t;
*(uint32_t *)(obj + 0x84) = 0xFFFFFFFEu;
*(uint32_t *)(obj + 0x5C) = (uint32_t)(uintptr_t)obj;
FUN_0036e1bc(obj + 0x18, 0x20u, arg1);
return (void *)obj;
}
