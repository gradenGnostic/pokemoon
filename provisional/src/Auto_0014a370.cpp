// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_0014a370(int32_t arg0) __asm__("Auto_0014a370");
extern "C" uint32_t* Auto_0014a370(int32_t arg0) {
uint32_t* obj = (uint32_t*)((void*(*)(uint32_t))(uintptr_t)0x00140990)(12);
*(uint32_t*)((uint8_t*)obj + 8) = 0;
*(uint32_t*)obj = 0;
*(uint32_t*)((uint8_t*)obj + 4) = 0;
uint32_t aligned = (arg0 + 0x1F) & ~0x1Fu;
uint32_t bytes = aligned << 4;
uint8_t* gA = (uint8_t*)(uintptr_t)0x0014A3F0;
uint8_t* gB = (uint8_t*)(uintptr_t)0x0014A3F4;
if (*gA == 0 && *gB != 0) {
    void* gC = (void*)(uintptr_t)*(uint32_t*)(uintptr_t)0x0014A3F8;
    ((void(*)(void*, uint32_t))(uintptr_t)0x001082C4)(gC, 0);
    *gB = 0;
}
void* data = ((void*(*)(uint32_t))(uintptr_t)0x00140990)(bytes);
*(void**)((uint8_t*)obj + 8) = data;
((void(*)(void*, uint32_t))(uintptr_t)0x00108A70)(data, bytes);
*(uint32_t*)obj = aligned;
*(uint32_t*)((uint8_t*)obj + 4) = 0;
return obj;
}
