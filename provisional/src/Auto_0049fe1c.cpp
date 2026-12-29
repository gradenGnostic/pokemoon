// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0049bb34(void* arg0, uint32_t arg1);
extern "C" bool Auto_0049fe1c(void* arg0, uint32_t arg1) __asm__("Auto_0049fe1c");
extern "C" bool Auto_0049fe1c(void* arg0, uint32_t arg1) {
return FUN_0049bb34(*(void**)((uint8_t*)arg0 + 4), arg1) != 0;
}
