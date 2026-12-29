// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00346A70(void *arg0, uint32_t arg1, uint32_t arg2);
void sub_00346C08(void *arg0, uint32_t arg1, uint32_t arg2);
void sub_0035BE88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_00346a88(void* arg0, uint32_t arg1, void* arg2, void* arg3) __asm__("_ZN8Savedata10ConfigSave13SetButtonModeENS0_11BUTTON_MODEEPN4gfl22ui6ButtonES5_");
extern "C" void Auto_00346a88(void* arg0, uint32_t arg1, void* arg2, void* arg3) {
uint32_t mode_bits;
uint8_t *self;

self = (uint8_t *)arg0;
mode_bits = *(uint32_t *)(self + 4);
mode_bits = (mode_bits & 0xFFFF9FFFu) | ((arg1 << 13) & 0x00006000u);
*(uint32_t *)(self + 4) = mode_bits;

if (arg1 == 0u) {
    sub_00346C08(arg2, 4u, 8u);
    sub_00346A70(arg2, 8u, 8u);
    sub_00346A70(arg2, 9u, 9u);
    sub_00346C08(arg3, 4u, 8u);
    sub_00346A70(arg3, 8u, 8u);
    sub_00346A70(arg3, 9u, 9u);
    return;
}
if (arg1 == 1u) {
    sub_00346A70(arg2, 4u, 8u);
    sub_00346C08(arg2, 8u, 8u);
    sub_00346C08(arg2, 9u, 9u);
    sub_00346A70(arg3, 4u, 8u);
    sub_00346C08(arg3, 8u, 8u);
    sub_00346C08(arg3, 9u, 9u);
    return;
}
if (arg1 == 2u) {
    sub_00346C08(arg2, 4u, 8u);
    sub_00346C08(arg2, 8u, 8u);
    sub_00346C08(arg2, 9u, 9u);
    sub_00346C08(arg3, 4u, 8u);
    sub_00346C08(arg3, 8u, 8u);
    sub_00346C08(arg3, 9u, 9u);
    return;
}
sub_0035BE88(0u, 0u, 0u, 0u);
}
