// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_001B0948;
extern uint8_t DAT_001B0944;
extern uint8_t DAT_001B094C;
uint32_t FUN_00543010(void* arg0);
extern "C" void Auto_001b0904() __asm__("Auto_001b0904");
extern "C" void Auto_001b0904() {
uint8_t* flag = (uint8_t*)&DAT_001B0948;
uint8_t* base = (uint8_t*)&DAT_001B0944;
if (*flag != 0) {
    void* p = *(void**)&DAT_001B094C;
    uint32_t idx = FUN_00543010(p);
    if (idx != 0) {
        uint32_t* arr = *(uint32_t**)(base + 8);
        arr[idx] = 100u;
        return;
    }
}
*(uint32_t*)(base + 0x0c) = 100u;
}
