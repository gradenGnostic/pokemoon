// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00140780(void* arg0);
extern "C" uint8_t* Auto_00448890(uint8_t* arg0) __asm__("Auto_00448890");
extern "C" uint8_t* Auto_00448890(uint8_t* arg0) {
for (int32_t i = 0; i < 16; i++) {
    uint8_t* entry = arg0 + i * 24;
    uint32_t ptr = *(uint32_t*)(entry + 4);
    if (ptr != 0) {
        FUN_00140780((void*)(uintptr_t)ptr);
        *(uint32_t*)(entry + 4) = 0;
    }
    *(uint32_t*)(entry + 0) = 0;
    *(uint32_t*)(entry + 8) = 0;
    *(uint32_t*)(entry + 0xc) = 0;
    *(uint32_t*)(entry + 0x10) = 0;
    *(uint32_t*)(entry + 0x14) = 0;
}
return arg0;
}
