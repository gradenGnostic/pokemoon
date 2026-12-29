// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00354f6c(void* arg0, uint32_t arg1) __asm__("Auto_00354f6c");
extern "C" void Auto_00354f6c(void* arg0, uint32_t arg1) {
void** vt = *(void***)arg0;
((void (*)(void*,uint32_t,uint32_t))vt[5])(arg0, arg1, 0x28u);
}
