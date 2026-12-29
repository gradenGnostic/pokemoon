// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b1a18(void*, int32_t);
extern "C" void Auto_002ab318(int32_t arg0, int32_t arg1) __asm__("Auto_002ab318");
extern "C" void Auto_002ab318(int32_t arg0, int32_t arg1) {
uint8_t* sentinel = (uint8_t*)(uintptr_t)arg0 + 4; uint8_t* node = *(uint8_t**)((uint8_t*)(uintptr_t)arg0 + 4); while (node != sentinel) { uint8_t* next = *(uint8_t**)node; FUN_002b1a18((void*)(node - 0x100), arg1); node = next; }
}
