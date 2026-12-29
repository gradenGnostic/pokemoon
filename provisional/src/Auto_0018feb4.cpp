// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_0018FF48;
extern const void* PTR_0018FF4C;
int32_t FUN_0024648c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3, void* arg4);
int32_t FUN_00479b6c(void* arg0, uint32_t arg1, void* arg2);
void FUN_00233810(uint32_t arg0);
void FUN_001824ac(const void* arg0, uint32_t arg1, uintptr_t arg2, uint32_t arg3);
extern "C" int32_t Auto_0018feb4(void* arg0, uint32_t arg1) __asm__("Auto_0018feb4");
extern "C" int32_t Auto_0018feb4(void* arg0, uint32_t arg1) {
uint8_t local8 = 0;
uint32_t localc = 0;
int32_t r = FUN_0024648c((arg1 != 0u) ? 1u : 0u, arg1, 0u, PTR_0018FF48, arg0);
if (r != 0) {
  return (int32_t)(int8_t)local8;
}
localc = 0u;
if (FUN_00479b6c(*(void**)((uint8_t*)arg0 + 0x88), arg1, &localc) != 0) {
  FUN_00233810(localc);
  return 1;
}
FUN_001824ac(PTR_0018FF4C, 0xdeu, 0xe000000cu, 0u);
return 0;
}
