// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00374064(void* arg0);
uint32_t sub_00373E7C(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_003adc34(void* arg0) __asm__("Auto_003adc34");
extern "C" void Auto_003adc34(void* arg0) {
uint32_t v0 = sub_00374064(arg0);
uint32_t mode;
if (v0 == 5) {
    mode = 1;
} else if (v0 == 6) {
    mode = 2;
} else {
    mode = 0;
}
uint32_t v2 = v0;
if (mode == 1) {
    v2 = 0;
}
*(uint32_t*)((uint8_t*)arg0 + 0x18) = sub_00373E7C(arg0, (uint32_t)*(uint16_t*)((uint8_t*)arg0 + 0x1C), v2, 1);
}
