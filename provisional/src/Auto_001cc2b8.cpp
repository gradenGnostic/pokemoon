// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001cc2b8(uint32_t* arg0, int32_t arg1) __asm__("Auto_001cc2b8");
extern "C" void Auto_001cc2b8(uint32_t* arg0, int32_t arg1) {
uint8_t* slot = (uint8_t*)(uintptr_t)arg1 + 0x105c;
void* obj0 = *(void**)slot;
void (*m8)(void*) = *(void (**)(void*))((uint8_t*)obj0 + 8);
m8(slot);
*((uint8_t*)(uintptr_t)arg1 + 0x1085) = 1;
if (*((uint8_t*)(uintptr_t)arg1 + 0x10cd)) {
arg0[0] = 0x00010001u;
uint32_t c = *(uint32_t*)(uintptr_t)0x001CC344;
arg0[1] = c;
arg0[2] = 0x73u;
void* obj1 = *(void**)slot;
void (*m12)(void*) = *(void (**)(void*))((uint8_t*)obj1 + 0xC);
m12(slot);
} else {
uint32_t t = ((uint32_t(*)(void*))(uintptr_t)0x00268600)((void*)((uint8_t*)(uintptr_t)arg1 + 0x38));
((void(*)(uint32_t*,uint32_t))(uintptr_t)0x001CBA48)(arg0,t);
void* obj2 = *(void**)slot;
void (*m12b)(void*) = *(void (**)(void*))((uint8_t*)obj2 + 0xC);
m12b(slot);
}
}
