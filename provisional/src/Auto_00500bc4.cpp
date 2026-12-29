// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00214278(void* arg0);
void* FUN_001b0bc0(void* arg0, uint32_t arg1);
void FUN_002140fc(void* arg0, void* arg1);
void* FUN_00190d98(uint32_t arg0);
void* FUN_00190d9c(uint32_t arg0);
void FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void* FUN_0030299c(void* arg0, void* arg1, void* arg2);
extern uint32_t DAT_00500cf8;
extern uint32_t DAT_00500cfc;
extern uint32_t DAT_00500d00;
extern uint32_t DAT_00500d04;
extern uint32_t DAT_00500d08;
extern uint32_t DAT_00500d0c;
extern uint32_t DAT_00500d10;
extern uint32_t DAT_00500d14;
extern uint32_t DAT_00500d18;
extern "C" void* Auto_00500bc4() __asm__("Auto_00500bc4");
extern "C" void* Auto_00500bc4() {
uint8_t* r0 = (uint8_t*)FUN_00214278((void*)&DAT_00500cf8);
*(uint32_t*)r0 = DAT_00500cfc;
r0 = (uint8_t*)FUN_001b0bc0(r0 + 12, 1u);
uint32_t r5 = DAT_00500d00;
*(uint32_t*)r0 = r5;
r0 = (uint8_t*)FUN_001b0bc0(r0 + 20, 1u);
*(uint32_t*)r0 = r5;
uint8_t* r4 = r0 - 32;
*(uint32_t*)(r0 - 16) = *(uint32_t*)(r0 + 4);
*(uint8_t*)(r0 - 12) = *(uint8_t*)(r0 + 8);
*(uint32_t*)(r0 - 8) = *(uint32_t*)(r0 + 12);
*(uint8_t*)(r0 - 4) = *(uint8_t*)(r0 + 16);
*(uint32_t*)(r4 + 8) = 0u;
FUN_002140fc((void*)&DAT_00500d04, r4);
uint32_t count = DAT_00500d08;
if (count > 1u) {
  if (count == 0xFFFFFFFFu) {
    uint8_t* a = (uint8_t*)FUN_00190d98(0xFFFFFFF4u);
    if (a != 0) {
      *(uint32_t*)a = 0x14u;
      *(uint32_t*)(a + 4) = count;
      FUN_00100050(a + 8, (void*)&DAT_00500d0c, 0x14u, count);
    }
  }
  count = DAT_00500d08;
  *(uint32_t*)(r4 + 8) = (uint32_t)(uint8_t*)FUN_00190d9c((count * 5u) * 4u);
  count = DAT_00500d08;
  if (count != 0u) {
    uint32_t v2 = DAT_00500d10;
    uint32_t i = 0u;
    do {
      uint8_t* elem = *(uint8_t**)(r4 + 8) + i * 20u;
      if (elem != 0) {
        *(uint32_t*)elem = v2;
        *(uint32_t*)(elem + 4) = *(uint32_t*)(r4 + 36);
        *(uint8_t*)(elem + 8) = *(uint8_t*)(r4 + 40);
        *(uint32_t*)(elem + 12) = *(uint32_t*)(r4 + 44);
        *(uint8_t*)(elem + 16) = *(uint8_t*)(r4 + 48);
        *(uint32_t*)elem = r5;
      }
      i = i + 1u;
      count = DAT_00500d08;
    } while (i < count);
  }
}
return FUN_0030299c(r4, (void*)&DAT_00500d18, (void*)&DAT_00500d14);
}
