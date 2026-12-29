// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_0047B904;
extern uint8_t** PTR_0047B908;
extern uint8_t* PTR_0047B90C;
extern void* PTR_0047B910;
extern uint8_t* PTR_0047B914;
extern uint32_t FUN_00543010(uint8_t* arg0);
extern uint8_t* FUN_00190a78(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_00184ea4(uint8_t* arg0, void* arg1, void* arg2);
extern void FUN_001824ac(uint8_t* arg0, uint32_t arg1, void* arg2, uint32_t arg3);
extern "C" void Auto_0047b874(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0047b874");
extern "C" void Auto_0047b874(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t sp4 = 0;
uint32_t sp0;
uint32_t v = *(uint32_t*)(arg0 + 0x58);
if (((v << 10) >> 10) != 0) {
  sp0 = v;
} else {
  FUN_001824ac(PTR_0047B914, 0xD3, PTR_0047B910, 0);
  sp0 = 0;
}
uint32_t r2;
if (*PTR_0047B904 != 0) {
  r2 = FUN_00543010(*PTR_0047B908);
} else {
  r2 = 0;
}
uint8_t* res = FUN_00190a78(PTR_0047B90C, 4, r2);
uint8_t* obj = *(uint8_t**)(res + 0x24);
FUN_00184ea4(obj + 0x0c, &sp0, &sp4);
}
