// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00441aa0;
extern void FUN_002fe954(void* arg0, uint32_t arg1);
extern uint32_t FUN_003ed8d8(void);
extern "C" uint32_t* Auto_00441a28(void* arg0) __asm__("Auto_00441a28");
extern "C" uint32_t* Auto_00441a28(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = DAT_00441aa0;
FUN_002fe954((void*)(p + 4), 0x200u);
uint32_t v = *(uint32_t*)(p + 0xC);
*(uint32_t*)(p + 0xC) = v | 1u;
uint32_t r = FUN_003ed8d8();
v = *(uint32_t*)(p + 0xC);
if ((r == 1u) || (r == 8u)) {
  *(uint32_t*)(p + 0xC) = v & ~2u;
} else {
  *(uint32_t*)(p + 0xC) = v | 2u;
}
for (uint32_t i = 0u; i < 2u; i++) {
  *(uint32_t*)(p + 0x110u + i * 4u) = 0xFFFFFFFFu;
}
v = *(uint32_t*)(p + 0xC);
*(uint32_t*)(p + 0xC) = v | 0x10u;
return (uint32_t*)arg0;
}
