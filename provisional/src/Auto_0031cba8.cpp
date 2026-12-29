// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_3192bc(void*, uint32_t);
void fn_3193d4(void*, uint32_t);
void fn_319414(void*, uint32_t);
void fn_319454(void*, uint32_t);
void fn_3198ac(void*, uint32_t);
void fn_3198ec(void*, uint32_t);
void fn_31a594(void*);
void fn_31a670(void*);
void fn_31a74c(void*);
void fn_31ab30(void*);
void fn_31ac0c(void*);
void fn_31d1e0(void*, uint32_t);
extern "C" void Auto_0031cba8(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN3pml8pokepara9CoreParam17ChangeTalentPowerENS0_7PowerIDEj");
extern "C" void Auto_0031cba8(void* arg0, uint32_t arg1, uint32_t arg2) {
void* self = arg0;
uint32_t index = arg1;
uint32_t power = arg2;
if (power >= 0x1Fu) power = 0x1Fu;
if (index >= 6u) return;
void* data = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0xC);
switch (index) {
case 0:
    fn_3192bc(data, power & 0xFFu);
    fn_31d1e0(self, 1u);
    return;
case 1:
    fn_319414(data, power & 0xFFu);
    fn_31a670(self);
    return;
case 2:
    fn_319454(data, power & 0xFFu);
    fn_31a74c(self);
    return;
case 3:
    fn_3193d4(data, power & 0xFFu);
    fn_31a594(self);
    return;
case 4:
    fn_3198ac(data, power & 0xFFu);
    fn_31ab30(self);
    return;
case 5:
    fn_3198ec(data, power & 0xFFu);
    fn_31ac0c(self);
    return;
default:
    return;
}
}
