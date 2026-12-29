// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_005181b8(void* arg0, uint32_t arg1, int32_t arg2);
extern "C" int32_t Auto_0035a39c(void* arg0) __asm__("Auto_0035a39c");
extern "C" int32_t Auto_0035a39c(void* arg0) {
for (;;) {
    if (*(uint16_t*)((uint8_t*)arg0 + 0x8a) != 0) {
        return 0x0c;
    }
    {
        int32_t r2;
        if (*(uint16_t*)((uint8_t*)arg0 + 0x88) != 0x0c) {
            r2 = -1;
        } else {
            r2 = -2;
        }
        {
            int32_t res = FUN_005181b8((uint8_t*)arg0 + 4, 0, r2);
            *(uint16_t*)((uint8_t*)arg0 + 0x88) = (uint16_t)res;
            if (res == 0 || res == 0x0c) {
                return 0x0c;
            }
        }
    }
    if (*(uint32_t*)((uint8_t*)arg0 + 0x84) == 0) {
        continue;
    }
    *(uint32_t*)((uint8_t*)arg0 + 0x84) = *(uint32_t*)((uint8_t*)arg0 + 0x84) - 1;
    return -1;
}
}
