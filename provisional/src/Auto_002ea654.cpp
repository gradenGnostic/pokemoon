// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002e7a44(void* arg0);
extern int32_t FUN_002ea464(void* arg0);
extern void FUN_002e9ccc(void* arg0);
extern "C" void Auto_002ea654(uint8_t* arg0) __asm__("Auto_002ea654");
extern "C" void Auto_002ea654(uint8_t* arg0) {
FUN_002e7a44(arg0);
uint8_t state = *(uint8_t*)(arg0 + 0x15A);
if (state == 0) {
    if (*(uint8_t*)(arg0 + 0xC0) == 0) {
        *(uint8_t*)(arg0 + 0x15A) = 1;
    } else {
        *(uint8_t*)(arg0 + 0x15A) = 2;
        return;
    }
} else if (state == 1) {
} else if (state == 2) {
    FUN_002e9ccc((void*)(uintptr_t)*(uint32_t*)(arg0 + 0xCC));
    return;
} else {
    return;
}
if (state == 1 || *(uint8_t*)(arg0 + 0x15A) == 1) {
    if (FUN_002ea464(arg0) != 0) {
        *(uint8_t*)(arg0 + 0x15A) = 2;
    }
}
return;
}
