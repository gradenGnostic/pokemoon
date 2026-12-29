// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002b3414(void* arg0, int32_t arg1, int32_t arg2);
int32_t FUN_0053e0e8(void* arg0);
extern "C" void Auto_002b3504(void* arg0) __asm__("Auto_002b3504");
extern "C" void Auto_002b3504(void* arg0) {
*(uint8_t*)((uint8_t*)arg0 + 0x28) = 0;
for (;;) {
    if (FUN_002b3414(arg0, 2, 0) != 0) break;
    if (FUN_002b3414(arg0, 1, 0) != 0) break;
    if (FUN_002b3414(arg0, 0, 0) != 0) break;
    if (*(uint8_t*)((uint8_t*)arg0 + 0x28) != 0) break;
    if (FUN_0053e0e8((uint8_t*)arg0 + 0x38) == 0) break;
}
}
