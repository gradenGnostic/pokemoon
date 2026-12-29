// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_492588(void* self, uint32_t idx);
void sub_3191F4(void* obj, uint32_t value);
void sub_31937C(void* obj, uint32_t value);
void sub_3193A8(void* obj, uint32_t value);
void sub_3197A0(void* obj, uint32_t value);
void sub_3197CC(void* obj, uint32_t value);
void sub_319350(void* obj, uint32_t value);
void sub_31D1E0(void* self, uint32_t value);
void sub_31A670(void* self);
void sub_31A74C(void* self);
void sub_31AB30(void* self);
void sub_31AC0C(void* self);
void sub_31A594(void* self);
extern "C" void Auto_0031ca30(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN3pml8pokepara9CoreParam17ChangeEffortPowerENS0_7PowerIDEj");
extern "C" void Auto_0031ca30(void* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t current = sub_492588(arg0, arg1);
uint32_t value = arg2;
if (value >= 0xFCu) {
    value = 0xFCu;
}
if (current < value) {
    uint32_t total = sub_492588(arg0, 0u);
    total += sub_492588(arg0, 1u);
    total += sub_492588(arg0, 2u);
    total += sub_492588(arg0, 3u);
    total += sub_492588(arg0, 4u);
    total += sub_492588(arg0, 5u);
    uint32_t delta = value - current;
    uint32_t newTotal = total + delta;
    if (newTotal > 0x1FEu) {
        uint32_t overflow = newTotal - 0x1FEu;
        value -= overflow;
    }
}
void* obj = *(void**)((uint8_t*)arg0 + 0x0Cu);
uint32_t v8 = value & 0xFFu;
switch (arg1) {
case 0u:
    sub_3191F4(obj, v8);
    sub_31D1E0(arg0, 1u);
    break;
case 1u:
    sub_31937C(obj, v8);
    sub_31A670(arg0);
    break;
case 2u:
    sub_3193A8(obj, v8);
    sub_31A74C(arg0);
    break;
case 3u:
    sub_3197A0(obj, v8);
    sub_31AB30(arg0);
    break;
case 4u:
    sub_3197CC(obj, v8);
    sub_31AC0C(arg0);
    break;
case 5u:
    sub_319350(obj, v8);
    sub_31A594(arg0);
    break;
default:
    break;
}
}
