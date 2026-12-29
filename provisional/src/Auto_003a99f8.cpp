// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003a9ac4;
void FUN_0034008c(void* arg0, void* arg1);
extern "C" void Auto_003a99f8(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_003a99f8");
extern "C" void Auto_003a99f8(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t buf[60];
uint8_t* sp = buf;
uint8_t* r4 = (uint8_t*)arg0;
*(void**)(r4 + 0x68) = arg2;
*(void**)(r4 + 0x5C) = arg1;
*(uint8_t*)(sp + 0x0C) = 0xFF;
*(uint8_t*)(sp + 0x0D) = 0x10;
*(uint32_t*)(sp + 0x00) = 0;
*(uint32_t*)(sp + 0x08) = 0xFFFFFFFFu;
*(uint32_t*)(sp + 0x10) = 0;
*(uint32_t*)(sp + 0x14) = 0;
*(uint32_t*)(sp + 0x18) = 0;
*(uint32_t*)(sp + 0x1C) = 4;
*(uint32_t*)(sp + 0x20) = 0;
*(uint32_t*)(sp + 0x24) = 0;
*(uint32_t*)(sp + 0x2C) = 0;
*(uint8_t*)(sp + 0x28) = 0;
*(uint32_t*)(sp + 0x30) = 0;
*(uint32_t*)(sp + 0x34) = 0;
*(uint32_t*)(sp + 0x04) = 0x49;
*(uint32_t*)(sp + 0x38) = 0;
{
  uint32_t (*fn)(void*) = (uint32_t (*)(void*))(*(uint32_t**)arg3)[13];
  *(uint32_t*)(sp + 0x20) = fn(arg3);
}
*(void**)(sp + 0x08) = arg1;
*(void**)(sp + 0x10) = *(void**)(r4 + 0x54);
*(uint32_t*)(sp + 0x14) = 0x3E8;
FUN_0034008c(*(void**)(r4 + 0x0C), (void*)sp);
*(void**)(sp + 0x08) = arg2;
*(void**)(sp + 0x10) = *(void**)(r4 + 0x60);
*(uint32_t*)(sp + 0x14) = g_003a9ac4;
FUN_0034008c(*(void**)(r4 + 0x0C), (void*)sp);
*(uint32_t*)(r4 + 0x74) = 0;
return;
}
