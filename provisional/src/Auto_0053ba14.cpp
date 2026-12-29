// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_0053ba54;
extern uint32_t DAT_0053ba58;
extern "C" int32_t Auto_0053ba14() __asm__("Auto_0053ba14");
extern "C" int32_t Auto_0053ba14() {
uint8_t *base;
uint32_t cb;
int32_t v;
int64_t p;
int32_t hi;
int32_t q;
uint32_t adj;
base = DAT_0053ba54;
cb = *(uint32_t *)(base + 0x160);
if (cb != 0) ((void (*)(uint32_t))(uintptr_t)cb)(DAT_0053ba58);
v = (int32_t)(*(uint32_t *)(base + 0x158) + 1);
p = (int64_t)0x40000001 * (int64_t)v;
hi = (int32_t)((uint64_t)p >> 32);
q = (hi >> 29) - (hi >> 31);
adj = (uint32_t)q + ((uint32_t)q << 31);
v = (int32_t)((uint32_t)v + adj);
*(int32_t *)(base + 0x158) = v;
return v;
}
