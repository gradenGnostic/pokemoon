// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0029ed88(void* arg0, void* arg1) __asm__("Auto_0029ed88");
extern "C" void Auto_0029ed88(void* arg0, void* arg1) {
uint8_t* sentinel = (uint8_t*)arg1 + 0x10; uint8_t* node = *(uint8_t**)sentinel; while (node != sentinel) { uint8_t* obj = *(uint8_t**)arg0; void (*fn)(void*, uint32_t) = *(void (**)(void*, uint32_t))(obj + 0x38); fn(arg0, *(uint32_t*)(node + 8)); node = *(uint8_t**)node; }
}
