// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_00242ab4(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_00242ab4");
extern "C" uint32_t* Auto_00242ab4(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) {
(void)arg1;
(void)arg2;
(void)arg3;
uint32_t* obj = (uint32_t*)arg0[54];
if (obj != 0) {
uint32_t ref = __atomic_sub_fetch((volatile uint32_t*)((uint8_t*)obj + 4), 1, __ATOMIC_SEQ_CST);
if (ref == 0 && *(uint8_t*)((uint8_t*)obj + 8) == 0) {
*(uint8_t*)((uint8_t*)obj + 8) = 1;
void (*dtor)(void*) = *(void(**)(void*))(*(void**)obj + 1);
dtor(obj);
}
}
arg0[0] = *(uint32_t*)(uintptr_t)0x00242B30;
arg0[0] = *(uint32_t*)(uintptr_t)0x00242B38;
arg0[1] = 0;
arg0[36] = *(uint32_t*)(uintptr_t)0x00242B34;
return arg0;
}
