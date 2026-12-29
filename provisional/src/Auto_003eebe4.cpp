// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_005223E4(void* arg0);
void FUN_00522504(void* arg0);
void FUN_0034B560(void* arg0);
extern void* DAT_003EEC88;
extern uint8_t** DAT_003EEC8C;
extern void** DAT_003EEC90;
extern "C" void Auto_003eebe4(void* arg0) __asm__("Auto_003eebe4");
extern "C" void Auto_003eebe4(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
uint8_t b44 = *(uint8_t*)(r4 + 0x44);
int8_t b45 = *(int8_t*)(r4 + 0x45);
if (b44 == 2) {
  if (b45 != 0) {
    *(uint32_t*)(r4 + 0x50) = 0;
  } else {
    *(uint32_t*)(r4 + 0x50) = *(uint32_t*)(r4 + 0x50) + 1;
    *(uint32_t*)(r4 + 0xC) = FUN_005223E4(DAT_003EEC88);
    return;
  }
} else {
  if (b45 == 0) {
    uint8_t* base = *DAT_003EEC8C;
    int32_t idx = *(int32_t*)(base + 0xE0);
    FUN_00522504(base + idx * 76 + 0x50);
    *(uint32_t*)(r4 + 0x50) = *(uint32_t*)(r4 + 0x50) + 1;
  } else {
    *(uint32_t*)(r4 + 0x50) = 0;
  }
}
FUN_0034B560(*DAT_003EEC90);
*(uint32_t*)(r4 + 0xC) = FUN_005223E4(DAT_003EEC88);
*(uint8_t*)(r4 + 0x45) = 0;
}
