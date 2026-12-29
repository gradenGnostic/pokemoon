// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00217718(void* arg0, void* arg1, uint32_t* arg2, uint32_t* arg3);
extern "C" uint32_t Auto_001d0ad8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001d0ad8");
extern "C" uint32_t Auto_001d0ad8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t v2 = arg2;
uint32_t v3 = arg3;
return FUN_00217718((uint8_t*)arg0 + 0x10, arg1, &v2, &v3);
}
