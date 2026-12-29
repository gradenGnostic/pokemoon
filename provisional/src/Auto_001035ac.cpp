// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001035ac(void* arg0, int32_t arg1) __asm__("Auto_001035ac");
extern "C" void Auto_001035ac(void* arg0, int32_t arg1) {
void* obj = ((void*(*)(void*))0x003020f0)(arg0);
int32_t size = *((int32_t*)((uint8_t*)obj + 4));
if (size <= arg1) return;
uint32_t* base = *(uint32_t**)obj;
uint32_t* elem = (uint32_t*)((uint8_t*)base + (uintptr_t)arg1 * 8);
if (*elem == (uint32_t)-1) return;
((void(*)(void*))0x00102f70)((void*)(uintptr_t)*elem);
uint32_t* base2 = *(uint32_t**)obj;
uint32_t* elem2 = (uint32_t*)((uint8_t*)base2 + (uintptr_t)arg1 * 8);
*elem2 = (uint32_t)-1;
void* r = ((void*(*)(void*))0x00302164)(elem2);
((void(*)(void*, void*))0x00302130)((void*)(elem2 + 1), r);
}
