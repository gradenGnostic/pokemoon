// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0022aeb8(void* arg0, void* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4);
extern "C" int32_t Auto_002132d4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_002132d4");
extern "C" int32_t Auto_002132d4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t v0 = arg2;
return FUN_0022aeb8((uint8_t*)arg0 + 0x9c, arg1, &v0, arg3, arg4);
}
