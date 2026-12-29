// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00463748;
extern uint32_t DAT_0046374c;
void* FUN_00407df8(void* arg0);
void FUN_00108a70(void* arg0, uint32_t arg1);
extern "C" void* Auto_004636dc(void* arg0, uint32_t arg1) __asm__("Auto_004636dc");
extern "C" void* Auto_004636dc(void* arg0, uint32_t arg1) {
*(uint32_t*)arg0 = DAT_00463748;
*((uint32_t*)arg0 + 1) = arg1;
uint8_t* p = (uint8_t*)FUN_00407df8((uint8_t*)arg0 + 8);
*(uint32_t*)(p + 0x420) = 0;
*(uint32_t*)(p + 0x424) = 0;
*(uint8_t*)(p + 0x428) = 0;
uint8_t* self = p - 8;
*(uint8_t*)(p + 0x429) = 0;
FUN_00108a70(p + 0x42A, 0x400);
FUN_00108a70(self + 0x832, 0x400);
FUN_00108a70(self + 0xC32, 0x400);
*(uint8_t*)((uint8_t*)self + DAT_0046374c) = 0;
return self;
}
