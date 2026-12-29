// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* DAT_00443768;
void* FUN_0035eb28(void*);
void* FUN_0035e910(void*);
uint32_t FUN_00478bd4(void*);
uint32_t FUN_00478c30(void*);
uint32_t FUN_00478a78(void*);
uint32_t FUN_00478ad4(void*);
uint32_t FUN_00478c8c(void*);
uint32_t FUN_00478cfc(void*);
uint32_t FUN_00478974(void*);
uint32_t FUN_0049bc80(void*);
extern "C" void* Auto_004436c0(void* arg0) __asm__("Auto_004436c0");
extern "C" void* Auto_004436c0(void* arg0) {
void* r5 = arg0;
*(uint32_t*)((uint8_t*)arg0 + 0x40) = 0x5a0u;
uint8_t spbuf[16];
*(void**)spbuf = DAT_00443768;
void* r6 = (void*)(spbuf + 8);
void* tmp = FUN_0035eb28(r6);
FUN_0035e910(tmp);
uint8_t* r4 = (uint8_t*)arg0 + 8;
*(uint32_t*)(r4 + 4) = FUN_00478bd4(r6);
*(uint32_t*)(r4 + 8) = FUN_00478c30(r6);
*(uint32_t*)(r4 + 0x0c) = FUN_00478a78(r6);
*(uint32_t*)(r4 + 0x14) = FUN_00478ad4(r6);
*(uint32_t*)(r4 + 0x18) = FUN_00478c8c(r6);
*(uint32_t*)(r4 + 0x1c) = FUN_00478cfc(r6);
*(uint32_t*)(r4 + 0x20) = FUN_00478974(r6);
*(uint32_t*)((uint8_t*)arg0 + 0x2c) = FUN_0049bc80(r6);
return r6;
}
