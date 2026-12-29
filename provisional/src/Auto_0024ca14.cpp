// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0024ca14(void* arg0, uint8_t* arg1) __asm__("Auto_0024ca14");
extern "C" void Auto_0024ca14(void* arg0, uint8_t* arg1) {
for (;;) {
    uint32_t count = *(uint32_t*)((uint8_t*)arg0 + 0x10);
    uint32_t i = 0;
    bool restarted = false;
    if (count == 0) return;
    while (i < count) {
        if (*(arg1 + i) != 0) {
            uint8_t* arr = *(uint8_t**)((uint8_t*)arg0 + 0x14);
            uint8_t* node = *(uint8_t**)(arr + (uintptr_t)i * 4);
            uint8_t* list = node + 8;
            uint8_t* cur = *(uint8_t**)(list + 4);
            while (cur != list) {
                if (*(uint8_t*)(cur + 0xC) == 1) {
                    uint8_t* depNode = *(uint8_t**)(cur + 8);
                    uint32_t depIdx = *(uint32_t*)(depNode + 0x14);
                    if (*(arg1 + depIdx) == 0) {
                        *(arg1 + depIdx) = 1;
                        restarted = true;
                        break;
                    }
                }
                cur = *(uint8_t**)(cur + 4);
            }
            if (restarted) break;
        }
        i++;
    }
    if (!restarted) return;
}
}
