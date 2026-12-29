// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002EC5A8(void*, uint32_t, uint32_t);
extern "C" void Auto_002cfd00(void* arg0) __asm__("Auto_002cfd00");
extern "C" void Auto_002cfd00(void* arg0) {
uint8_t* a0 = (uint8_t*)arg0;
uint8_t* p = *(uint8_t**)(a0 + 4);
float limit = *(float*)(p + 0x1C) + *(float*)(p + 0x24) * (float)(*(uint16_t*)(p + 0x12));
uint32_t count = *(uint32_t*)(p + 0xC);
uint32_t i = 0;
while (i < count) {
    uint8_t* base4 = *(uint8_t**)(a0 + 4);
    uint8_t* obj = *(uint8_t**)(*(uint8_t**)(base4 + 8) + i * 0x1C);
    uint32_t flag = 0;
    if ((*(uint8_t*)(obj + 0x44) & 1) != 0) {
        float v = *(float*)(obj + 0x1C);
        float basev = *(float*)(*(uint8_t**)(a0 + 4) + 0x1C);
        if (!(basev > v)) {
            if (v <= limit) {
                flag = 1;
            }
        }
    }
    sub_002EC5A8(*(void**)(a0 + 0xC), i, flag);
    i = i + 1;
}
}
