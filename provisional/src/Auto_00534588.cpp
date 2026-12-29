// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_005342B8(uint32_t arg0, uint32_t* arg1);
extern uint32_t sub_00146214(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern uint8_t g_005345F0;
extern uint8_t g_005345F4;
extern uint8_t g_005345F8;
extern "C" uint32_t Auto_00534588(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00534588");
extern "C" uint32_t Auto_00534588(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t localc = 0;
uint32_t r = sub_005342B8(arg3, &localc);
if (r != 0) return *(uint32_t*)&g_005345F0;
{
  uint32_t r2 = sub_00146214(*(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 0x24), arg1, arg2, *(uint32_t*)&g_005345F4, localc, 0, 0x10);
  if (r2 != 0) return *(uint32_t*)&g_005345F8;
}
return 0;
}
