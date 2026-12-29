// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00100050(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
extern const uint8_t DAT_00394D8C[];
extern "C" void* Auto_00394d30(void* arg0) __asm__("Auto_00394d30");
extern "C" void* Auto_00394d30(void* arg0) {
*(uint16_t*)arg0 = (uint16_t)0xFFFFu;
*(uint32_t*)((uint8_t*)arg0 + 4) = 0u;
*(uint32_t*)((uint8_t*)arg0 + 8) = 0u;
*(uint32_t*)((uint8_t*)arg0 + 0xCu) = 0u;
FUN_00100050((uint8_t*)arg0 + 0x68u, DAT_00394D8C, 4u, 0xBu);
*(uint32_t*)((uint8_t*)arg0 + 0x94u) = 0u;
for (uint32_t i = 0u; i < 0xBu; i++) {
  *(uint32_t*)((uint8_t*)arg0 + 0x10u + i * 4u) = 0u;
  *(uint32_t*)((uint8_t*)arg0 + 0x3Cu + i * 4u) = 0u;
}
return arg0;
}
