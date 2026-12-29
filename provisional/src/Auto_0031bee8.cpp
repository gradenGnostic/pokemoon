// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_00491ef8(void*);
extern uint32_t f_0031b21c(uint32_t);
extern uint32_t f_00492010(void*, uint32_t);
extern uint32_t f_0031dab0(void*, uint32_t);
extern uint32_t f_0031d9c4(void*, uint32_t, uint32_t);
extern "C" uint32_t Auto_0031bee8(void* arg0, uint32_t arg1) __asm__("Auto_0031bee8");
extern "C" uint32_t Auto_0031bee8(void* arg0, uint32_t arg1) {
uint8_t* p = (uint8_t*)arg0;
uint32_t v7 = f_00491ef8(*(void**)(p + 0xc));
uint32_t sb = f_0031b21c(v7);
uint32_t count = 0;
uint32_t i = 0;
while (i < 4) {
    uint32_t r = f_00492010(*(void**)(p + 0xc), i);
    if (r != 0) {
        count = (uint32_t)(uint8_t)(count + 1);
    }
    i = (uint32_t)(uint8_t)(i + 1);
}
if (v7 != 0) {
    if (count >= 4) {
        return f_0031d9c4(arg0, arg1, sb);
    }
    return f_0031dab0(arg0, sb);
}
if (count == 0) {
    return f_0031d9c4(arg0, 0, 0x54);
}
return 4;
}
