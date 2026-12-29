// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002175bc(void *, void *, void *);
extern "C" uint32_t Auto_001d0a80(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001d0a80");
extern "C" uint32_t Auto_001d0a80(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
return FUN_002175bc(arg0 + 0x10, arg1, &arg2);
}
