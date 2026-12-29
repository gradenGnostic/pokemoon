// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001cc964(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001cc964");
extern "C" uint32_t Auto_001cc964(void* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t a1 = arg1;
uint32_t a2 = arg2;
uint8_t* vtbl = *(uint8_t**)arg0;
typedef uint32_t (*fn_t)(void*, uint32_t*, uint32_t*, uint32_t);
return ((fn_t)(*(void**)(vtbl + 0x18)))(arg0, &a1, &a2, 1);
}
