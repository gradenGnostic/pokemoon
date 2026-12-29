// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x0010629c(void*, int32_t, int32_t);
extern "C" void Auto_00171484(int32_t arg0, int32_t arg1) __asm__("Auto_00171484");
extern "C" void Auto_00171484(int32_t arg0, int32_t arg1) {
uint8_t* flag = (uint8_t*)(0x001714B0);
if (*flag == 0) {
    *flag = 1;
    void* g = *(void**)(0x001714B4);
    fn_0x0010629c(g, arg0, arg1);
}
}
