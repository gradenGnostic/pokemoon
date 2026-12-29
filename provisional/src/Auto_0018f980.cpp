// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00182b14(uint8_t*);
void sub_0018dd10(uint8_t*);
void sub_0017be20(uint8_t*);
void sub_0024154c(uint8_t*);
void sub_00479df8(uint8_t*);
void sub_0018dcbc(uint8_t*);
void sub_0018de4c(uint8_t*, const uint8_t*);
void sub_0018da4c(uint8_t*, uint8_t);
void sub_0018dd80(uint8_t*);
extern "C" void Auto_0018f980(uint8_t* arg0) __asm__("Auto_0018f980");
extern "C" void Auto_0018f980(uint8_t* arg0) {
uint8_t buf[0x214];
sub_00182b14(arg0);
sub_0018dd10(buf);
sub_0017be20(buf);
sub_0024154c(buf);
uint8_t* begin = (uint8_t*)(uintptr_t)*(uint32_t*)(arg0 + 0x54);
uint8_t* end = (uint8_t*)(uintptr_t)*(uint32_t*)(arg0 + 0x58);
uint32_t count = (uint32_t)((uintptr_t)end - (uintptr_t)begin);
uint32_t i = 0;
if ((uintptr_t)end > (uintptr_t)begin) {
    do {
        if ((i & 0x3fU) == 0U) {
            sub_00479df8(buf);
            sub_0018dcbc(buf);
            sub_0018de4c(buf, (const uint8_t*)(uintptr_t)0x0018FA30);
        }
        sub_0018da4c(buf, begin[i]);
        ++i;
    } while (i < count);
}
sub_00479df8(buf);
sub_0018dd80(buf);
}
