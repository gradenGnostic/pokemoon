// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t FUN_002dc428(void* arg0, int32_t arg1);
uint8_t FUN_002dc7c0(void* arg0, int32_t arg1);
extern "C" uint8_t Auto_002dc198(void* arg0, int32_t arg1) __asm__("Auto_002dc198");
extern "C" uint8_t Auto_002dc198(void* arg0, int32_t arg1) {
uint8_t* base = (uint8_t*)*(void**)arg0;
uint8_t* ptr = (uint8_t*)*(void**)(base + 0x10);
uint8_t mode = ptr[0x0e];
if (mode == 0) {
    return FUN_002dc7c0(arg0, arg1);
}
if (mode == 1) {
    return FUN_002dc428(arg0, arg1);
}
return 0;
}
