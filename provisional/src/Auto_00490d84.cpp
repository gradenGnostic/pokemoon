// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_003147d4(uint8_t* arg0, const uint8_t* arg1);
uint32_t f_00356704(uint16_t* arg0, const void* arg1, uint32_t arg2);
uint32_t f_0031a3b0(uint8_t* arg0);
uint8_t* f_00491604(uint8_t* arg0, uint32_t arg1);
uint32_t f_0031a338(uint8_t* arg0);
extern const uint8_t g_00490e0c[];
extern "C" uint32_t Auto_00490d84(uint8_t* arg0, uint16_t* arg1, uint32_t arg2) __asm__("Auto_00490d84");
extern "C" uint32_t Auto_00490d84(uint8_t* arg0, uint16_t* arg1, uint32_t arg2) {
uint8_t* p = (uint8_t*)(uintptr_t)(*(uint32_t*)(arg0 + 8));
uint32_t n = arg2;
if (n > 0xd) n = 0xd;
uint16_t flags = *(uint16_t*)(p + 4);
if ((flags & 4) != 0) {
    uint8_t buf[0x20];
    f_003147d4(buf, g_00490e0c);
    return f_00356704(arg1, buf, n);
}
f_0031a3b0(arg0);
uint8_t* src = f_00491604(arg0, 0);
f_00356704(arg1, (const void*)src, n);
return f_0031a338(arg0);
}
