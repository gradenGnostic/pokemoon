// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001089d0(void*, uint32_t);
void FUN_002fe954(void*, uint32_t);
void FUN_00318348(uint8_t*, void*);
void FUN_003186e0(void*, uint8_t*);
extern "C" void* Auto_00318c64(void* arg0, void* arg1) __asm__("Auto_00318c64");
extern "C" void* Auto_00318c64(void* arg0, void* arg1) {
void* allocated = FUN_001089d0(arg0, 0xE8);
FUN_002fe954(allocated, 0xE8);
uint8_t frame[0x3C];
*(uint32_t*)(frame + 0) = 0xFFFFFFFFu;
*(uint32_t*)(frame + 4) = 0xFFFFFFFFu;
*(uint32_t*)(frame + 8) = 0xFFFFFFFFu;
*(uint32_t*)(frame + 12) = 3;
*(uint32_t*)(frame + 16) = 0xFFFFFFFFu;
*(uint32_t*)(frame + 20) = 0xFFFFFFFFu;
*(uint16_t*)(frame + 0x20) = 0xFFFFu;
*(uint16_t*)(frame + 0x1C) = 1;
*(uint8_t*)(frame + 0x22) = 0xFF;
*(uint16_t*)(frame + 0x1E) = 0xFF;
*(uint16_t*)(frame + 0x18) = 0x323;
*(uint8_t*)(frame + 0x23) = 1;
*(uint8_t*)(frame + 0x1A) = 0;
*(uint32_t*)(frame + 0x30) = 0xFFFFu;
*(uint8_t*)(frame + 0x34) = 0;
for (int i = 0; i < 6; ++i) *(uint16_t*)(frame + 0x24 + i * 2) = 0xFFFFu;
FUN_00318348(frame, arg1);
FUN_003186e0(allocated, frame);
return allocated;
}
