// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_004a4588(void* arg0, uint32_t arg1) __asm__("Auto_004a4588");
extern "C" float Auto_004a4588(void* arg0, uint32_t arg1) {
uint8_t* base = *(uint8_t**)arg0;
return *(float*)(base + (uintptr_t)(uint32_t)arg1 * 0x80u + 0xACu);
}
