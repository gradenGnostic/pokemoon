// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002420f0;
void* FUN_0017b890(void* arg0, void* arg1);
extern "C" void* Auto_002420ac(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_002420ac");
extern "C" void* Auto_002420ac(void* arg0, uint32_t arg1, void* arg2) {
*(uint32_t*)((uint8_t*)arg0) = DAT_002420f0;
uint8_t* base = (uint8_t*)FUN_0017b890((void*)((uint8_t*)arg0 + 8), arg2);
uint8_t* self = base - 8;
*(uint32_t*)(self + 0x74) = 0;
*(uint8_t*)(self + 0x8c) = 0;
*(uint32_t*)(self + 0x70) = 0;
*(uint32_t*)(self + 4) = arg1;
*(uint32_t*)(self + 0x7c) = 0;
*(uint32_t*)(self + 0x78) = 0;
*(uint32_t*)(self + 0x80) = 0;
*(uint8_t*)(self + 0x84) = 0;
return (void*)self;
}
