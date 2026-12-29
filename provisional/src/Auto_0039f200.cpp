// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t func_0x35be88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_0039f200(void* arg0, uint8_t arg1) __asm__("Auto_0039f200");
extern "C" uint32_t Auto_0039f200(void* arg0, uint8_t arg1) {
uint8_t* r4 = (uint8_t*)arg0;
uint8_t r5 = arg1;
void** vt = *(void***)r4;
if (((int32_t (*)(void*))vt[6])(r4) != 0) {
    return func_0x35be88(0, 0, 0, 0);
}
vt = *(void***)r4;
((void (*)(void*, uint32_t))vt[11])(r4, 0);
{
    uint8_t* p = *(uint8_t**)(r4 + 0x114);
    *(p + 0xdc) = r5;
    *(r4 + 4) = 2;
}
return 2;
}
