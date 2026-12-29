// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_105500(uint32_t arg0, uint32_t arg1);
void* sub_354664(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void* Auto_00311954(void* arg0, void* arg1) __asm__("_ZN3app4util7G2DUtilC1EPNS0_4HeapE");
extern "C" void* Auto_00311954(void* arg0, void* arg1) {
uint8_t* s = (uint8_t*)arg0;
uint8_t* p = (uint8_t*)arg1;
uint32_t i = 0;
*(uint32_t*)(s + 0x04) = 0;
*(uint32_t*)(s + 0x00) = *(uint32_t*)0x003119D0;
*(uint32_t*)(s + 0x0C) = 0;
*(uint32_t*)(s + 0x10) = 0;
*(uint32_t*)(s + 0x18) = 0;
*(uint32_t*)(s + 0x1C) = 0;
*(uint32_t*)(s + 0x34) = 0;
*(uint32_t*)(s + 0x38) = 0;
*(uint8_t*)(s + 0x41) = 0;
while (i < 2) {
    uint32_t v = *(uint32_t*)(p + 0x08);
    void* r = sub_105500(0x10, v);
    if (r != 0) {
        r = sub_354664(r, 0x200, *(uint32_t*)(p + 0x08));
    }
    *(uint32_t*)(s + 0x2C + i * 4) = (uint32_t)(uintptr_t)r;
    i++;
}
return s;
}
