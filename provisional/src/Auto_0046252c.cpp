// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_004625b4[];
extern uint8_t DAT_004625b8[];
extern void* FUN_002fe954(void* arg0, void* arg1);
extern void FUN_001048b4(void* arg0);
extern "C" void Auto_0046252c(void* arg0) __asm__("Auto_0046252c");
extern "C" void Auto_0046252c(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)(p + 8) = 0;
*(uint32_t*)(p + 12) = 0;
*(uint8_t*)(p + 16) = 0;
*(void**)p = (void*)DAT_004625b4;
*(uint32_t*)(p + 0x14) = 0;
*(void**)(p + 0x18) = (void*)(DAT_004625b4 + 0x30);
*(uint32_t*)(p + 0x1c) = 0;
*(uint32_t*)(p + 0x20) = 0;
*(uint32_t*)(p + 0x24) = 0;
*(uint32_t*)(p + 0x28) = 0;
*(uint32_t*)(p + 0x2c) = 0;
*(uint32_t*)(p + 0x30) = 0;
*(uint32_t*)(p + 0x34) = 0;
*(uint32_t*)(p + 0x38) = 0;
*(uint8_t*)(p + 0x3c) = 0;
*(uint32_t*)(p + 0x40) = 0;
FUN_001048b4(FUN_002fe954((void*)(p + 0x44), (void*)DAT_004625b8));
}
