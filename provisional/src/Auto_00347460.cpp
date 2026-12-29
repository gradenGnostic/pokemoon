// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00347460(void* arg0, uint32_t arg1, uint8_t arg2) __asm__("Auto_00347460");
extern "C" uint32_t Auto_00347460(void* arg0, uint32_t arg1, uint8_t arg2) {
uint32_t *vtable = *(uint32_t **)arg0;
uint32_t (*fn)(void *, uint32_t, uint8_t, uint32_t, uint8_t) = (uint32_t (*)(void *, uint32_t, uint8_t, uint32_t, uint8_t))vtable[10];
return fn(arg0, arg1, arg2, arg1, arg2);
}
