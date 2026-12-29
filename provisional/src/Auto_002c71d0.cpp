// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002C726C;
extern void** DAT_002C7264;
extern void** DAT_002C7268;
extern uint32_t DAT_002C7274;
extern "C" void* Auto_002c71d0(void* arg0) __asm__("Auto_002c71d0");
extern "C" void* Auto_002c71d0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0) = DAT_002C726C;
*(uint32_t*)(self + 4) = 0;
void* v0 = *DAT_002C7264;
void* v1 = *DAT_002C7268;
if ((v0 != 0) || (v1 != 0)) {
    if (v0 == 0) {
        v0 = v1;
    }
    *(void**)(self + 4) = v0;
}
*DAT_002C7264 = 0;
*(uint32_t*)(self + 0) = DAT_002C7274;
*(uint32_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x10) = 0;
*(uint32_t*)(self + 0x14) = 0;
*(uint32_t*)(self + 0x20) = 0;
*(uint32_t*)(self + 8) = DAT_002C7274 + 0x18;
*(uint32_t*)(self + 12) = 0;
*(uint32_t*)(self + 0x1c) = 0;
return arg0;
}
