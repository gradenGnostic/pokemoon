// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t fn_0x497524(void*, void*);
void fn_0x412d10(void*, void*, uint32_t, uint32_t, float);
void fn_0x33fcc0(void*, void*);
void fn_0x33f960(void*, void*);
extern "C" void Auto_00412bb4(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, void* arg5) __asm__("Auto_00412bb4");
extern "C" void Auto_00412bb4(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, void* arg5) {
if (*(void**)((uint8_t*)arg0 + 4) == 0) {
  if (fn_0x497524(arg5, (void*)((uint8_t*)arg0 + 4)) != 0) {
    uint8_t local[0x80];
    fn_0x412d10(local + 0x40, arg0, arg2, arg3, arg4);
    uint32_t* s = (uint32_t*)(local + 0x40);
    uint32_t* d = (uint32_t*)(local + 4);
    for (int i = 0; i < 8; ++i) d[i] = s[i];
    s = (uint32_t*)(local + 0x60);
    d = (uint32_t*)(local + 0x24);
    for (int i = 0; i < 7; ++i) d[i] = s[i];
    if (arg1 == 0) {
      fn_0x33f960(arg5, (void*)(local + 4));
    } else {
      fn_0x33fcc0(arg5, (void*)(local + 4));
    }
  }
}
}
