// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_0035d50c(uint32_t* arg0) __asm__("Auto_0035d50c");
extern "C" uint32_t* Auto_0035d50c(uint32_t* arg0) {
uint32_t* p = arg0; uint32_t field = p[6]; uint32_t vt = *(uint32_t*)(uintptr_t)0x0035D544; p[0] = vt; if (field != 0) { uint32_t f0 = *(uint32_t*)(uintptr_t)field; uint32_t fn = *(uint32_t*)(uintptr_t)(f0 + 4); ((void(*)(uint32_t))(uintptr_t)fn)(field); p[6] = 0; } return p;
}
