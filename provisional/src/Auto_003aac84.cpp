// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0049fed0(void*);
extern uint32_t FUN_0035cbf4(uint32_t, uint32_t, uint32_t, float);
extern "C" uint32_t Auto_003aac84(float arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_003aac84");
extern "C" uint32_t Auto_003aac84(float arg0, uint32_t* arg1, uint32_t arg2) {
uint32_t* obj = arg1;
uint32_t p3 = arg2;
float f = arg0;
if (*obj == 0) {
    return 0;
}
uint8_t* p = (uint8_t*)obj;
uint32_t r0 = FUN_0049fed0(*(void**)(p + 0x10));
uint32_t r3 = *(uint32_t*)(p + 4);
return FUN_0035cbf4(r3, r0 & 0xffu, p3, f);
}
