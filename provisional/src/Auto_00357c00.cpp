// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00357c00(void* arg0, int32_t arg1) __asm__("Auto_00357c00");
extern "C" void Auto_00357c00(void* arg0, int32_t arg1) {
void** vt = *(void***)arg0;
if (((int (*)(void*))vt[19])(arg0)) {
  if (arg1 != 0) {
    ((void (*)(void*))vt[3])(arg0);
    if (((int (*)(void*))vt[19])(arg0)) {
    }
  }
}
((void (*)(void*))vt[18])(arg0);
}
