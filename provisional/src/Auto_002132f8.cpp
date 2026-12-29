// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0022b02c(void* arg0, void* arg1, void* arg2);
extern "C" uint32_t Auto_002132f8(uint8_t* arg0, void* arg1, uint32_t arg2) __asm__("Auto_002132f8");
extern "C" uint32_t Auto_002132f8(uint8_t* arg0, void* arg1, uint32_t arg2) {
return FUN_0022b02c((void*)(arg0 + 0x9c), arg1, (void*)&arg2);
}
