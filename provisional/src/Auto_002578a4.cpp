// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* sub_00253c18(void*, uint32_t);
extern "C" void sub_00252274(int32_t, int32_t, uint32_t*, uint16_t, void*, float);
extern uint8_t TBL1_2578A4[];
extern uint8_t TBL2_2578A4[];
extern "C" void Auto_002578a4(int32_t arg0, int32_t arg1, uint32_t* arg2, uint16_t arg3, uint32_t arg4, float arg5) __asm__("Auto_002578a4");
extern "C" void Auto_002578a4(int32_t arg0, int32_t arg1, uint32_t* arg2, uint16_t arg3, uint32_t arg4, float arg5) {
int32_t r4 = arg0;
int32_t r5 = arg1;
uint32_t* r6 = arg2;
uint16_t r7 = arg3;
uint32_t param5 = arg4;
float s16 = arg5;
void* r0;
uint8_t b = TBL1_2578A4[r4];
if (b != 0) {
    void* table2_entry = *(void**)(TBL2_2578A4 + r4);
    r0 = sub_00253c18(table2_entry, param5);
} else {
    r0 = (void*)(uintptr_t)param5;
}
if (r0 != 0) {
    sub_00252274(r4, r5, r6, r7, r0, s16);
}
}
