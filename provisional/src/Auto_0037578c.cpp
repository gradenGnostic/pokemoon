// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0047431c(uint16_t arg0, uint16_t arg1, uint16_t arg2, uint16_t arg3);
extern "C" uint32_t Auto_0037578c(void* arg0, void* arg1) __asm__("Auto_0037578c");
extern "C" uint32_t Auto_0037578c(void* arg0, void* arg1) {
uint8_t* p = (uint8_t*)arg1; FUN_0047431c((uint16_t)(*(uint32_t*)(p + 4)), (uint16_t)(*(uint32_t*)(p + 8)), (uint16_t)(*(uint32_t*)(p + 12)), (uint16_t)(*(uint32_t*)(p + 16))); return 0;
}
