// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0034c138;
extern uint32_t DAT_0034c13c;
extern uint32_t* PTR_DAT_0034c130;
extern uint32_t* PTR_DAT_0034c134;
extern "C" void* Auto_0034c0a4(void* arg0, const void* arg1) __asm__("Auto_0034c0a4");
extern "C" void* Auto_0034c0a4(void* arg0, const void* arg1) {
uint8_t* self = (uint8_t*)arg0;
const uint8_t* src = (const uint8_t*)arg1;
*(uint32_t*)(self + 0) = DAT_0034c138;
*(uint32_t*)(self + 4) = 0;
uint32_t a = *PTR_DAT_0034c130;
uint32_t b = *PTR_DAT_0034c134;
if ((a | b) != 0) {
    uint32_t r = a;
    if (r == 0) {
        if (b != 0) {
            r = b;
        } else {
            r = 0;
        }
    }
    *(uint32_t*)(self + 4) = r;
}
*PTR_DAT_0034c130 = 0;
*(uint32_t*)(self + 0) = DAT_0034c13c;
*(uint8_t*)(self + 0xc) = 0;
*(uint8_t*)(self + 0x1c) = 0;
*(uint8_t*)(self + 0x1d) = 0;
for (uint32_t i = 0; i < 8; i++) {
    *(uint32_t*)(self + 8 + i * 4) = *(const uint32_t*)(src + i * 4);
}
return self;
}
