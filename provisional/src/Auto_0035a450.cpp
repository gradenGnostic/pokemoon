// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0051a938(void* arg0, void* arg1, void* arg2);
extern "C" int32_t Auto_0035a450(void* arg0, void* arg1) __asm__("Auto_0035a450");
extern "C" int32_t Auto_0035a450(void* arg0, void* arg1) {
uint32_t local = 0;
uint32_t res = FUN_0051a938((uint8_t*)arg0 + 4, arg1, &local);
if (res != 0) {
    local = 0xFFFFFFFFu;
    return (int32_t)local;
}
return (int32_t)local;
}
