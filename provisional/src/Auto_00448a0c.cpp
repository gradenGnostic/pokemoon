// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_468f0c(void*, void*);
void* memcpy(void*, const void*, uint32_t);
extern "C" void* Auto_00448a0c(void* arg0, void* arg1) __asm__("_ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataaSERKS1_");
extern "C" void* Auto_00448a0c(void* arg0, void* arg1) {
sub_468f0c(arg0, arg1);
memcpy((uint8_t*)arg0 + 0x248, (const uint8_t*)arg1 + 0x248, 0x58);
memcpy((uint8_t*)arg0 + 0x2a0, (const uint8_t*)arg1 + 0x2a0, 32);
*(uint8_t*)((uint8_t*)arg0 + 0x2c0) = *(uint8_t*)((uint8_t*)arg1 + 0x2c0);
*(uint8_t*)((uint8_t*)arg0 + 0x2c1) = *(uint8_t*)((uint8_t*)arg1 + 0x2c1);
*(uint8_t*)((uint8_t*)arg0 + 0x2c2) = *(uint8_t*)((uint8_t*)arg1 + 0x2c2);
return arg0;
}
