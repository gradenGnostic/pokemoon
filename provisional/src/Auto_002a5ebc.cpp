// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a5ebc(int32_t arg0, uint32_t arg1) __asm__("Auto_002a5ebc");
extern "C" void Auto_002a5ebc(int32_t arg0, uint32_t arg1) {
uint8_t* sentinel = (uint8_t*)(uintptr_t)arg0 + 8; uint8_t* node = *(uint8_t**)((uint8_t*)(uintptr_t)arg0 + 8); while (node != sentinel) { void** objptr = (void**)(node - 4); void* obj = *objptr; ((void (*)(void*, void*))(*(void**)((uint8_t*)obj + 0x38)))((void*)objptr, (void*)(uintptr_t)arg1); node = *(uint8_t**)node; }
}
