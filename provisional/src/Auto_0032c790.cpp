// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_0032c790(uint8_t* arg0) __asm__("Auto_0032c790");
extern "C" bool Auto_0032c790(uint8_t* arg0) {
uint32_t* vtable = *reinterpret_cast<uint32_t**>(arg0);
uint32_t method = vtable[3];
return reinterpret_cast<uint32_t (*)(void*, uint32_t)>(method)((void*)arg0, 0u) != 0u;
}
