// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(uint32_t* arg0);
void FUN_00342bbc(uint32_t* arg0, const uint8_t* arg1, const void* arg2, const void* arg3, uint32_t* arg4, uint32_t arg5, uint32_t arg6, uint64_t arg7);
extern "C" void Auto_003427a0(uint32_t* arg0, const uint8_t* arg1, const void* arg2, const void* arg3, uint32_t* arg4, uint32_t arg5, uint32_t arg6, uint64_t arg7) __asm__("Auto_003427a0");
extern "C" void Auto_003427a0(uint32_t* arg0, const uint8_t* arg1, const void* arg2, const void* arg3, uint32_t* arg4, uint32_t arg5, uint32_t arg6, uint64_t arg7) {
uint32_t status[2];
uint32_t limit = *(const uint32_t*)(arg1 + 0x1c);
FUN_00341cd4(status);
if (limit <= arg5) {
  status[0] |= 0x20000u;
} else {
  uint32_t field0;
  uint32_t field4;
  uint32_t field8;
  uint8_t kind = *(arg1 + 0x0c);
  if (kind == 0xfeu) {
    uint8_t* obj = *(uint8_t**)(arg1 + 0x10);
    typedef uint32_t (*VFn)(void*, uint32_t, uint32_t);
    VFn* vt = *(VFn**)obj;
    field0 = vt[4]((void*)obj, arg5, arg6);
    field4 = vt[5]((void*)obj, arg5, arg6);
    field8 = vt[9]((void*)obj, arg5, arg6);
  } else {
    const uint8_t* tbl = *(const uint8_t* const*)(arg1 + 0x18);
    uint32_t off = arg5 * 12u;
    field0 = *(const uint32_t*)(tbl + off);
    field4 = *(const uint32_t*)(tbl + off + 4u);
    field8 = *(const uint32_t*)(tbl + off + 8u);
  }
  {
    uint32_t out[2];
    out[0] = 0u;
    out[1] = 0u;
    FUN_00342bbc(out, arg1, arg2, arg3, arg4, field8, field0, arg7);
    status[0] |= out[0];
    status[1] |= out[1];
  }
  *arg4 = field4;
}
arg0[0] = status[0];
arg0[1] = status[1];
}
