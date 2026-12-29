// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0036f16c(void* arg0, void* arg1, void* arg2) __asm__("Auto_0036f16c");
extern "C" uint32_t Auto_0036f16c(void* arg0, void* arg1, void* arg2) {
uint8_t* obj = (uint8_t*)arg2;
(*(void (**)(void*))(*(uintptr_t*)((uint8_t*)*(void**)obj + 8)))((void*)obj);
uint8_t* s = *(uint8_t**)(obj + 4);
uint32_t len = 0;
while (len <= 0x40000u && s[len] != 0) {
    len++;
}
if (len > 0x40000u) {
    len = 0;
}
(*(void (**)(void*))(*(uintptr_t*)((uint8_t*)*(void**)obj + 8)))((void*)obj);
return (*(uint32_t (**)(void*, void*, uint32_t))(*(uintptr_t*)((uint8_t*)*(void**)arg1 + 4)))((void*)arg1, (void*)s, len);
}
