// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0047d2e8;
extern void* DAT_0047d2ec;
void FUN_00236f28(void* arg0);
void FUN_00236f84(void* arg0);
void FUN_002370ac(void* arg0, void* arg1);
void FUN_002492bc(void* arg0, void* arg1, const void* arg2);
void FUN_002493c0(void* arg0, void* arg1, const void* arg2);
void FUN_00100d28(void* arg0, const void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_0047d1b4(void* arg0, int16_t* arg1, int32_t arg2) __asm__("Auto_0047d1b4");
extern "C" uint32_t Auto_0047d1b4(void* arg0, int16_t* arg1, int32_t arg2) {
uint8_t s[8];
uint8_t t8[8];
uint8_t t10[8];
uint8_t t18[8];
uint8_t t20[8];
FUN_00236f28((void*)s);
uint8_t* head = *(uint8_t**)((uint8_t*)arg0 + 0x4c);
uint8_t* node = *(uint8_t**)(head + 8);
if (node != head) {
  do {
    FUN_002493c0((void*)t20, (void*)s, (const void*)(node + 0x10));
    FUN_002492bc((void*)t18, (void*)t20, (const void*)DAT_0047d2e8);
    FUN_002493c0((void*)t10, (void*)t18, (const void*)(node + 0x18));
    FUN_002492bc((void*)t8, (void*)t10, (const void*)DAT_0047d2ec);
    FUN_002370ac((void*)s, (void*)t8);
    FUN_00236f84((void*)t8);
    FUN_00236f84((void*)t10);
    FUN_00236f84((void*)t18);
    FUN_00236f84((void*)t20);
    uint8_t* right = *(uint8_t**)(node + 0x0c);
    if (right != (uint8_t*)0) {
      node = right;
      while (*(uint8_t**)(node + 8) != (uint8_t*)0) {
        node = *(uint8_t**)(node + 8);
      }
    } else {
      uint8_t* parent = *(uint8_t**)(node + 4);
      while (node == *(uint8_t**)(parent + 0x0c)) {
        node = parent;
        parent = *(uint8_t**)(parent + 4);
      }
      if (*(uint8_t**)(node + 0x0c) != parent) {
        node = parent;
      }
    }
    head = *(uint8_t**)((uint8_t*)arg0 + 0x4c);
  } while (node != head);
}
{
  const void* src;
  __builtin_memcpy(&src, s + 4, sizeof(src));
  FUN_00100d28((void*)arg1, src, (uint32_t)arg2);
}
*(int16_t*)((uint8_t*)arg1 + ((uint32_t)arg2 * 2u) - 2u) = (int16_t)0;
FUN_00236f84((void*)s);
return 1u;
}
