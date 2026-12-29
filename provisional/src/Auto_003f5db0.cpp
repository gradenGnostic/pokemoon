// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00251cec(void*, void*);
extern "C" uint32_t Auto_003f5db0() __asm__("Auto_003f5db0");
extern "C" uint32_t Auto_003f5db0() {
uint32_t buf[13];
if (FUN_00251cec(*(void**)(uintptr_t)0x003F5E18, buf) < 0) return 0;
if (buf[0] == 3u) {
    if (buf[1] == 3u || buf[1] == 4u || buf[1] == 5u) return 1;
    return 0;
}
if (buf[0] == 0xbu) return 2;
return 0;
}
