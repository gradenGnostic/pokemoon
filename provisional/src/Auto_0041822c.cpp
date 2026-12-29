// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00412af0(void* arg0, void* arg1, void* arg2, uint32_t arg3);
void FUN_004121e8(void* arg0, void* arg1, void* arg2);
extern "C" uint8_t* Auto_0041822c(void* arg0, void* arg1, void* arg2, void* arg3, uint32_t arg4) __asm__("Auto_0041822c");
extern "C" uint8_t* Auto_0041822c(void* arg0, void* arg1, void* arg2, void* arg3, uint32_t arg4) {
uint8_t buf[20];
FUN_00412af0(buf, *(void**)((uint8_t*)arg0 + 32), arg3, arg4);
FUN_004121e8(buf, arg1, arg2);
return buf;
}
