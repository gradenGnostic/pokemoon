// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_004120e4(void *arg0);
void *FUN_00414b54(void *arg0);
uint32_t FUN_00107374(uint32_t arg0);
uint32_t FUN_00358174(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void *FUN_00105500(uint32_t arg0);
void *FUN_003e521c(void *arg0, uint32_t arg1);
extern "C" void* Auto_003a536c(void* arg0) __asm__("Auto_003a536c");
extern "C" void* Auto_003a536c(void* arg0) {
uint8_t *base = (uint8_t *)arg0;
uint8_t *p;
void *obj;
uint32_t i;
uint32_t val;
*(uint32_t *)(base + 0x00u) = *(uint32_t *)(uintptr_t)0x003A5490u;
*(uint32_t *)(base + 0x04u) = 0u;
*(uint32_t *)(base + 0x08u) = 0u;
*(uint32_t *)(base + 0xB8u) = 8u;
*(uint32_t *)(base + 0xB4u) = 0u;
*(base + 0xBCu) = (uint8_t)1u;
*(base + 0xBDu) = (uint8_t)0u;
*(base + 0xBEu) = (uint8_t)1u;
*(base + 0xBFu) = (uint8_t)0u;
*(uint32_t *)(base + 0xC0u) = 0u;
*(uint32_t *)(base + 0xC4u) = 0u;
*(uint32_t *)(base + 0x180u) = 0u;
p = (uint8_t *)FUN_004120e4(base + 0x1A8u);
p = (uint8_t *)FUN_00414b54(p + 0x1Cu);
*(uint32_t *)(p + 0x84u) = 0u;
p = p - 0x1C4u;
for (i = 0u; i < 0x20u; i += 2u) {
    uint8_t *q = p + i * 4u;
    *(uint32_t *)(q + 0x0Cu) = 0u;
    *(uint32_t *)(q + 0xD8u) = 0u;
    *(uint32_t *)(q + 0x10u) = 0u;
    *(uint32_t *)(q + 0xDCu) = 0u;
}
for (i = 0u; i < 0x0Au; i += 2u) {
    uint8_t *q = p + i * 4u;
    *(uint32_t *)(q + 0x8Cu) = 0u;
    *(uint32_t *)(q + 0x158u) = 0u;
    *(uint32_t *)(q + 0x90u) = 0u;
    *(uint32_t *)(q + 0x15Cu) = 0u;
}
*(uint32_t *)(p + 0xCCu) = 0u;
*(uint32_t *)(p + 0x190u) = 0xFFFFFFFFu;
*(uint32_t *)(p + 0x184u) = 0u;
*(uint32_t *)(p + 0x19Cu) = 0xFFFFFFFFu;
*(uint32_t *)(p + 0xD0u) = 0u;
*(uint32_t *)(p + 0x194u) = 0xFFFFFFFFu;
*(uint32_t *)(p + 0x188u) = 0u;
*(uint32_t *)(p + 0x1A0u) = 0xFFFFFFFFu;
*(uint32_t *)(p + 0xD4u) = 0u;
*(uint32_t *)(p + 0x198u) = 0xFFFFFFFFu;
*(uint32_t *)(p + 0x18Cu) = 0u;
*(uint32_t *)(p + 0x1A4u) = 0xFFFFFFFFu;
val = FUN_00358174(FUN_00107374(0x2Fu), 0xFFFFFFFEu, 0x180000u, 0u, 0u, 0u);
*(uint32_t *)(p + 0xC8u) = val;
obj = FUN_00105500(0x2Cu);
if (obj != (void *)0) {
    obj = FUN_003e521c(obj, *(uint32_t *)(p + 0xC8u));
}
*(uint32_t *)(p + 0x180u) = (uint32_t)(uintptr_t)obj;
return (void *)p;
}
