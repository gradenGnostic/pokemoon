// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0034c384;
extern uint32_t DAT_0034c38c;
extern uint32_t* PTR_DAT_0034c37c;
extern uint32_t* PTR_DAT_0034c380;
extern uint32_t* PTR_DAT_0034c388;
extern "C" void* Auto_0034c300(void* arg0) __asm__("Auto_0034c300");
extern "C" void* Auto_0034c300(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0) = DAT_0034c384;
*(uint32_t*)(self + 4) = 0;
uint32_t a = *PTR_DAT_0034c37c;
uint32_t b = *PTR_DAT_0034c380;
if ((a | b) != 0) {
    uint32_t r = a;
    if (r == 0) {
        if (b != 0) {
            r = b;
        } else {
            r = *PTR_DAT_0034c388;
        }
    }
    *(uint32_t*)(self + 4) = r;
}
*PTR_DAT_0034c37c = 0;
*(uint32_t*)(self + 0) = DAT_0034c38c;
*(uint32_t*)(self + 8) = 0;
*(uint32_t*)(self + 12) = 0;
return self;
}
