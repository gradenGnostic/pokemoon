// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_state_00524078;
void sub_00279364(void);
void sub_0053bb90(void);
void sub_00279374(void);
extern "C" void Auto_0052401c(void* arg0) __asm__("Auto_0052401c");
extern "C" void Auto_0052401c(void* arg0) {
if (arg0 == 0) return;
uint8_t* g = g_state_00524078;
if (*(uint8_t*)(g + 0x11) != 0) return;
*(void**)(g + 0xa0) = arg0;
*(uint8_t*)(g + 0x12) = 1;
int32_t v28 = *(int32_t*)((uint8_t*)arg0 + 0x28);
int32_t v20 = *(int32_t*)((uint8_t*)arg0 + 0x20);
if (v28 >= v20) return;
*(uint8_t*)(g + 0x11) = 1;
uint32_t v2c = *(uint32_t*)((uint8_t*)arg0 + 0x2c);
if (v2c == 0x300u) {
    sub_00279364();
    sub_0053bb90();
    sub_00279374();
    return;
}
return;
}
