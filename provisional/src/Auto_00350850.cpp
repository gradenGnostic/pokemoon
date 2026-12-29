// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004B4968(uint32_t arg0, void* arg1);
extern uint32_t g_literal_0035092C;
extern "C" uint32_t* Auto_00350850(uint32_t* arg0, void* arg1, uint32_t arg2) __asm__("Auto_00350850");
extern "C" uint32_t* Auto_00350850(uint32_t* arg0, void* arg1, uint32_t arg2) {
uint32_t i;
*(uint32_t*)((uint8_t*)arg0 + 0x00) = g_literal_0035092C;
*(uint32_t*)((uint8_t*)arg0 + 0x04) = arg2;
*(uint32_t*)((uint8_t*)arg0 + 0x08) = 0;
for (i = 0; i < 2; i++) {
    uint8_t* base = (uint8_t*)arg0 + i * 4;
    uint32_t count;
    uint32_t* ptr;
    *(uint32_t*)(base + 0x0C) = 0;
    count = *(uint32_t*)((uint8_t*)arg0 + 0x04);
    ptr = (uint32_t*)FUN_004B4968(count * 4, arg1);
    *(uint32_t**)(base + 0x14) = ptr;
    if (count != 0) {
        uint32_t j = 0;
        if ((count & 1) != 0) {
            ptr[0] = 0;
            j = 1;
        }
        while (j < count) {
            ptr[j] = 0;
            ptr[j + 1] = 0;
            j += 2;
        }
    }
}
return arg0;
}
