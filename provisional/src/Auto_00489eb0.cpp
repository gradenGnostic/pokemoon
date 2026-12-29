// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002b97dc(void);
void FUN_001076a8(void* arg0);
void FUN_00107730(void* arg0);
extern "C" int32_t Auto_00489eb0(void* arg0) __asm__("Auto_00489eb0");
extern "C" int32_t Auto_00489eb0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* ctx = FUN_002b97dc();
FUN_001076a8((uint8_t*)ctx + 0x1C4);
uint8_t* head = self + 8;
uint8_t* node = *(uint8_t**)(head + 0);
int32_t sum = 0;
while (node != head) {
  sum += *(int32_t*)(node - 0x50);
  node = *(uint8_t**)(node + 0);
}
ctx = FUN_002b97dc();
FUN_00107730((uint8_t*)ctx + 0x1C4);
return sum;
}
