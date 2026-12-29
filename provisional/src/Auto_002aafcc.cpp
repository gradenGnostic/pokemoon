// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t Auto_002aafcc(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint32_t arg4) __asm__("Auto_002aafcc");
extern "C" uint8_t Auto_002aafcc(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint32_t arg4) {
uint8_t local = arg3;
void* vtable = *reinterpret_cast<void**>(arg0);
void* fnptr = *reinterpret_cast<void**>((uint8_t*)vtable + 0x10);
uint32_t (*fn)(void*, uint32_t, uint32_t, uint32_t, uint8_t*) = reinterpret_cast<uint32_t (*)(void*, uint32_t, uint32_t, uint32_t, uint8_t*)>(fnptr);
uint32_t ret = fn(arg0, arg1, arg2, arg4, &local);
return (uint8_t)(ret & 0xFFu);
}
