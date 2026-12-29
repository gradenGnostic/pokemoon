// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0025f210(void*, uint32_t);
extern "C" void Auto_002b91d0(void* arg0) __asm__("Auto_002b91d0");
extern "C" void Auto_002b91d0(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
if (*(uint8_t*)(p + 0x16) != 0) {
    int32_t count = *(int32_t*)(p + 8);
    int32_t i = 0;
    if (count > 0) {
        do {
            uint32_t item32 = ((uint32_t*)p)[i];
            if (item32 != 0) {
                sub_0025f210((void*)(uintptr_t)item32, 1);
            }
            count = *(int32_t*)(p + 8);
            ++i;
        } while (count > i);
    }
    *(uint8_t*)(p + 0x16) = 0;
}
*(uint8_t*)(p + 0x18) = 0;
*(uint8_t*)(p + 0x17) = 0;
*(uint8_t*)(p + 0x15) = 0;
}
