// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_unk_00478C20;
extern const uint32_t g_unk_00478C24;
extern const uint32_t g_unk_00478C28;
extern const uint32_t g_unk_00478C2C;
uint32_t FUN_0011738c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_00175a08(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" int32_t Auto_00478bd8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00478bd8");
extern "C" int32_t Auto_00478bd8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *p = (uint8_t *)arg0;
uint32_t lo = *(uint32_t *)(p + 0);
uint32_t hi = *(uint32_t *)(p + 4);
uint64_t sum = ((uint64_t)hi << 32) | (uint64_t)lo;
uint64_t addend = ((uint64_t)g_unk_00478C24 << 32) | (uint64_t)g_unk_00478C20;
sum += addend;
uint32_t q = FUN_0011738c((uint32_t)sum, (uint32_t)(sum >> 32), g_unk_00478C28, 0);
uint32_t v = q + g_unk_00478C2C;
int32_t out = 0;
FUN_00175a08(&out, 0, 0, v);
return out;
}
