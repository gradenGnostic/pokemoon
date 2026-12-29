// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_002E6754;
void FUN_004b4ac8(void* arg0);
extern "C" void* Auto_002e66ec(void* arg0) __asm__("Auto_002e66ec");
extern "C" void* Auto_002e66ec(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
*(uint16_t*)(r4 + 4) = 0;
*(uint32_t*)r4 = g_002E6754;
*(uint8_t*)(r4 + 6) = 0;
*(uint8_t*)(r4 + 7) = 0;
*(uint8_t*)(r4 + 0x28) = 0;
*(uint8_t*)(r4 + 0x29) = 1;
for (int32_t i = 0; i < 4; i++) {
    uint8_t* p = r4 + i * 8;
    uint32_t v = *(uint32_t*)(p + 8);
    v = (v | 0x7FFFFFFFu) & 0x7FFFFFFFu;
    *(uint32_t*)(p + 8) = v;
    *(uint32_t*)(p + 12) = 0xFFFFFFFFu;
}
FUN_004b4ac8((void*)(r4 + 0x2A));
return (void*)r4;
}
