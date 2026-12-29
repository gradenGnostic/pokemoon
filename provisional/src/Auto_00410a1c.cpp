// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_003010b4(const void *arg0, const void *arg1);
extern "C" void Auto_00410a1c(void* arg0, void* arg1) __asm__("Auto_00410a1c");
extern "C" void Auto_00410a1c(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *param2 = (uint8_t *)arg1;
uint32_t base1_raw;
__builtin_memcpy(&base1_raw, self + 4, 4);
uint8_t *base1 = (uint8_t *)(uintptr_t)base1_raw;
uint32_t count;
__builtin_memcpy(&count, base1 + 0xC0, 4);
if (count == 0) {
  return;
}
uint32_t base2_raw;
__builtin_memcpy(&base2_raw, base1 + 0xE8, 4);
uint8_t *base2 = (uint8_t *)(uintptr_t)base2_raw;
uint32_t s16_bits = 0x00000000u; /* literal pool at 0x00410B48; value not present in disassembly */
uint32_t s17_bits = 0x3F800000u; /* literal pool at 0x00410B4C; value not present in disassembly */
for (uint32_t i = 0; i < count; ++i) {
  uint8_t *elem = base2 + (uint32_t)(i * 0x2B0u);
  uint32_t inner;
  __builtin_memcpy(&inner, elem + 0x38, 4);
  for (uint32_t j = 0; j <= inner; ++j) {
    uint32_t entry_raw;
    __builtin_memcpy(&entry_raw, elem + 0x3C + j * 4u, 4);
    uint8_t *entry = (uint8_t *)(uintptr_t)entry_raw;
    if (entry != 0) {
      uint32_t field70_raw;
      __builtin_memcpy(&field70_raw, entry + 0x70, 4);
      if (field70_raw != 0) {
        int32_t cmpres = (int32_t)FUN_003010b4((const void *)(entry + 0x30), (const void *)(param2 + 0x30));
        if (cmpres == 0) {
          uint32_t p2_raw = (uint32_t)(uintptr_t)param2;
          __builtin_memcpy(elem + 0x3C + j * 4u, &p2_raw, 4);
          uint8_t *sub = elem + 0x4C + j * 0x80u;
          __builtin_memcpy(sub + 0x58, &s16_bits, 4);
          __builtin_memcpy(sub + 0x5C, &s16_bits, 4);
          uint32_t zero = 0u;
          __builtin_memcpy(sub + 0x6C, &zero, 4);
          __builtin_memcpy(sub + 0x70, &zero, 4);
          __builtin_memcpy(sub + 0x64, &s17_bits, 4);
          __builtin_memcpy(sub + 0x68, &s17_bits, 4);
          __builtin_memcpy(sub + 0x74, &zero, 4);
          __builtin_memcpy(sub + 0x78, &zero, 4);
          __builtin_memcpy(sub + 0x54, &zero, 4);
          __builtin_memcpy(sub + 0x50, &zero, 4);
        }
      }
    }
  }
}
}
