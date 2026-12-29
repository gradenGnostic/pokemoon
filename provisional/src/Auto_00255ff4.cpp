// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_table_00256098[];
extern uint32_t g_err_0025609c;
extern uint32_t f_00484cf8(uint32_t, uint32_t, uint32_t);
extern void f_002fec20(void *, const void *, uint32_t);
extern uint64_t f_00251a80(int32_t, uint32_t *, uint32_t *, uint32_t, uint32_t);
extern "C" uint32_t Auto_00255ff4(int32_t arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00255ff4");
extern "C" uint32_t Auto_00255ff4(int32_t arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4) {
uint8_t flag = g_table_00256098[arg0];
if (flag == 0) {
  return (uint32_t)f_00251a80(arg0, arg1, arg2, arg3, arg4);
}
uint32_t err = g_err_0025609c;
if ((arg1 == 0) || (arg2 == 0)) {
  return err;
}
uint8_t *base = (uint8_t *)(uintptr_t)arg0 + 0x2954;
uint32_t handle = *(uint32_t *)base;
uint32_t r = f_00484cf8(arg4, handle, 0xC9);
if ((r == 0) || (r == 0x10)) {
  *arg2 = 0;
  return 0;
}
uint32_t size = r - 0x10;
*arg2 = size;
if (size > arg3) {
  return err;
}
f_002fec20((void *)arg1, (const void *)(uintptr_t)(*(uint32_t *)base + 0x10), size);
return 0;
}
