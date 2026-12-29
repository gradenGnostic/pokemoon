// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00107524(uint32_t arg0) __asm__("Auto_00107524");
extern "C" void Auto_00107524(uint32_t arg0) {
uint32_t obj = *(uint32_t*)*(uint32_t*)0x00107544u;
uint32_t fn = *(uint32_t*)(*(uint32_t*)obj + 0xCu);
((void (*)(uint32_t, uint32_t, uint32_t))fn)(obj, arg0, 0u);
}
