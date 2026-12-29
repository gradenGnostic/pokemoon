// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00367fe8(uint8_t* arg0, uint8_t* arg1, float arg2);
extern "C" void Auto_00368470(uint8_t* arg0, uint32_t arg1, float arg2) __asm__("Auto_00368470");
extern "C" void Auto_00368470(uint8_t* arg0, uint32_t arg1, float arg2) {
uint8_t* ptr = arg0 + arg1 * 4;
uint32_t flag = *(uint32_t*)(arg0 + 0x80);
float current = *(float*)(ptr + 0x70);
float delta = arg2 - current;
if (flag == 0) {
    uint32_t r2 = *(uint32_t*)(arg0 + 0x10);
    float limit = *(float*)((uint8_t*)(uintptr_t)r2 + 0x44);
    if ((limit * limit) < (delta * delta)) {
        if (delta > 0.0f) {
            arg2 = current + limit;
        } else {
            arg2 = current - limit;
        }
    }
}
*(float*)(ptr + 0x70) = arg2;
FUN_00367fe8(arg0, ptr, arg2);
}
