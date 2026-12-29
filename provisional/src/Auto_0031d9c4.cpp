// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0035BE88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t sub_0031E5FC(uint32_t arg0, uint32_t arg1);
void sub_0031B034(void* arg0, uint32_t arg1, uint32_t arg2);
void sub_00319D18(void* arg0, uint32_t arg1, uint32_t arg2);
void sub_0031A53C(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_0031d9c4(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN3pml8pokepara9CoreParam7SetWazaEh6WazaNo");
extern "C" void Auto_0031d9c4(void* arg0, uint32_t arg1, uint32_t arg2) {
void* v4 = arg0;
uint32_t v5 = arg1;
uint32_t v7 = arg2;
if (v5 >= 4u) {
    sub_0035BE88(0, 0, 0, 0);
    return;
}
uint32_t v6 = sub_0031E5FC(v7, 5);
sub_0031B034(*(void**)((uint8_t*)v4 + 0xC), v5, v7);
sub_00319D18(*(void**)((uint8_t*)v4 + 0xC), v5, 0);
sub_0031A53C(*(void**)((uint8_t*)v4 + 0xC), v5, v6 & 0xFFu);
}
