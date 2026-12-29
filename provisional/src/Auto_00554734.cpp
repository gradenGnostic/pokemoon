// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void helper_0x17c8a0(void*, uint32_t);
extern "C" void Auto_00554734(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, float arg5, uint32_t arg6, uint32_t arg7, float arg8) __asm__("Auto_00554734");
extern "C" void Auto_00554734(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, float arg5, uint32_t arg6, uint32_t arg7, float arg8) {
uint32_t v = *(uint32_t*)(arg0 + 0x24);
if (v == arg4) {
    v = *(uint16_t*)(arg0 + 0x28);
    if (v == arg6) {
        v = *(uint32_t*)(arg0 + 0x2C);
        if (v == arg7) {
            void* obj = *(void**)(arg0 + 0x04);
            void** vt = *(void***)obj;
            void (*fn)(void*, uint32_t, float, uint32_t, uint32_t, float) =
                (void (*)(void*, uint32_t, float, uint32_t, uint32_t, float))vt[2];
            fn(obj, arg4, arg5, arg6, arg7, arg8);
            return;
        }
    }
}
helper_0x17c8a0(*(void**)(arg0 + 0x08), 4);
}
