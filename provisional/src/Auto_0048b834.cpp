// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489da4(void*, void*, uint32_t);
extern "C" uint32_t Auto_0048b834(void* arg0) __asm__("Auto_0048b834");
extern "C" uint32_t Auto_0048b834(void* arg0) {
uint32_t local = 0;
if (FUN_00489da4((uint8_t*)arg0 + 4, &local, 0) != 0) {
    return local & 0xffu;
}
return 0x3cu;
}
