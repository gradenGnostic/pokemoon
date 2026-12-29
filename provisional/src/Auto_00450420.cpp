// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00449044(uint8_t* arg0, uint8_t* arg1);
extern void FUN_004490e8(uint8_t* arg0, uint8_t* arg1);
extern void FUN_00469354(uint8_t* arg0);
extern "C" void Auto_00450420(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00450420");
extern "C" void Auto_00450420(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* head = (uint8_t*)(uintptr_t)*(uint32_t*)arg1;
uint8_t* r7 = (uint8_t*)(uintptr_t)*(uint32_t*)(head + 4);
if (r7 == head) return;
do {
    uint8_t* p7 = r7 + 0x210;
    uint32_t k7 = (p7 != 0) ? *(uint32_t*)(p7 + 8) : 0;
    uint8_t* r4 = (uint8_t*)(uintptr_t)*(uint32_t*)(r7 + 4);
    uint8_t* curHead = (uint8_t*)(uintptr_t)*(uint32_t*)arg1;
    while (r4 != curHead) {
        uint8_t* p4 = r4 + 0x210;
        uint32_t k4 = (p4 != 0) ? *(uint32_t*)(p4 + 8) : 0;
        if (k7 < k4) {
            uint8_t tmp[0x250];
            FUN_00449044(tmp, r7 + 8);
            FUN_004490e8(r7 + 8, r4 + 8);
            FUN_004490e8(r4 + 8, tmp);
            k7 = k4;
            FUN_00469354(tmp);
        }
        r4 = (uint8_t*)(uintptr_t)*(uint32_t*)(r4 + 4);
        curHead = (uint8_t*)(uintptr_t)*(uint32_t*)arg1;
    }
    r7 = (uint8_t*)(uintptr_t)*(uint32_t*)(r7 + 4);
    head = (uint8_t*)(uintptr_t)*(uint32_t*)arg1;
} while (r7 != head);
}
