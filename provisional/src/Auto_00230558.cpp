// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002305a8;
extern uint32_t DAT_002305ac;
void FUN_002feaa8(uint8_t* arg0);
extern "C" uint8_t* Auto_00230558(uint8_t* arg0) __asm__("Auto_00230558");
extern "C" uint8_t* Auto_00230558(uint8_t* arg0) {
*(uint32_t*)arg0 = DAT_002305a8;
uint32_t ptr = *(uint32_t*)(arg0 + 0x0c);
if (ptr != 0) {
    uint8_t* p = (uint8_t*)(uintptr_t)ptr - 8;
    uint32_t fn = *(uint32_t*)p;
    if (fn != 0) {
        ((void (*)(uint8_t*))(uintptr_t)fn)(p);
    } else {
        FUN_002feaa8(p);
    }
}
*(uint32_t*)arg0 = DAT_002305ac;
*(uint32_t*)(arg0 + 4) = 0;
return arg0;
}
