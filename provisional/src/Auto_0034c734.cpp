// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_0034c7e8;
extern "C" void Auto_0034c734(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, uint8_t arg5, void* arg6) __asm__("Auto_0034c734");
extern "C" void Auto_0034c734(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, uint8_t arg5, void* arg6) {
uint8_t* g = DAT_0034c7e8;
uint8_t idx = *(uint8_t*)(g + 0x14);
uint8_t* base = g + ((uint32_t)idx * 16u);
void* obj = *(void**)(base + 0x280);
void** vt = *(void***)obj;
((void (*)(void*, void*))vt[7])(obj, arg0);
((void (*)(void*, void*))vt[9])(obj, arg1);
((void (*)(void*, void*, void*, void*, uint8_t))vt[10])(obj, arg2, arg3, arg4, arg5);
for (uint32_t i = 0; i < 8; i++) {
  ((void (*)(void*, uint32_t, void*))vt[3])(obj, i, arg6);
}
((void (*)(void*))vt[13])(obj);
}
