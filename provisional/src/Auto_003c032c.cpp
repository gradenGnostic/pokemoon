// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *g_data_003C035C;
extern void *f_00105500(uint32_t arg0, void *arg1);
extern void *f_002C6D9C(void *arg0);
extern void f_002C6A64(void *arg0, uint32_t arg1);
extern "C" void Auto_003c032c(void* arg0) __asm__("_ZN5print25SystemFont_SetLoadNumFontEPN4gfl24heap11CtrHeapBaseE");
extern "C" void Auto_003c032c(void* arg0) {
uint8_t *obj = *(uint8_t **)g_data_003C035C;
void *r = f_00105500(0x48u, arg0);
if (r != 0) {
  r = f_002C6D9C(r);
}
*(void **)(obj + 0x20) = r;
f_002C6A64(r, *(uint32_t *)(obj + 0x24));
}
