// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_236DCC(const void* arg0, const void* arg1);
int32_t sub_236D90(void* arg0, const void* arg1, uint32_t arg2);
extern const uint8_t g_47C9FC[];
extern const uint8_t g_47CA18[];
extern const uint8_t g_47CA1C[];
extern const uint8_t g_47CA20[];
extern const uint8_t g_47CA24[];
extern "C" uint32_t Auto_0047c934(uint32_t arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4) __asm__("Auto_0047c934");
extern "C" uint32_t Auto_0047c934(uint32_t arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4) {
(void)arg0;
if (sub_236DCC(*(const void**)(arg2 + 0x10), g_47C9FC) == 0) return 0;
const void* name = *(const void**)(arg3 + 0x10);
uint8_t* base = arg1 + 0x80;
if (sub_236DCC(name, g_47CA18) != 0) {
    sub_236D90(arg4, g_47CA1C, (uint32_t)(*(base + 6)));
    return 1;
}
if (sub_236DCC(name, g_47CA20) != 0) {
    sub_236D90(arg4, g_47CA1C, *(uint32_t*)(base + 8));
    return 1;
}
if (sub_236DCC(name, g_47CA24) != 0) {
    sub_236D90(arg4, g_47CA1C, *(uint32_t*)(base + 0xC));
    return 1;
}
return 0;
}
