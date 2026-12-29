// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_001BB798(uint32_t arg0);
extern void* sub_00589864(void* arg0, void* arg1);
extern void* sub_0018E37C(void* arg0, void* arg1, void* arg2, uint32_t arg3, void* arg4);
extern "C" void* Auto_00543a88(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_00543a88");
extern "C" void* Auto_00543a88(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint8_t stack[12];
uint8_t* r = (uint8_t*)sub_001BB798((uint32_t)(*(uint32_t*)((uint8_t*)arg1 + 0x58) >> 22));
stack[4] = 1;
void* p = sub_00589864((void*)(r + 0x10), (void*)(stack + 4));
return sub_0018E37C(*(void**)((uint8_t*)p + 0x14), arg1, (void*)((uint8_t*)arg1 + 0x80), 1, arg2);
}
