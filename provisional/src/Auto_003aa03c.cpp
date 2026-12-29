// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003aa03c(void* arg0) __asm__("Auto_003aa03c");
extern "C" void Auto_003aa03c(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
uint32_t* table = *(uint32_t**)(uintptr_t)0x003aa0a4;
uint8_t idx = o[0x18];
uint32_t* entry = table + idx * 2;
uint32_t f = entry[0];
uint32_t s = entry[1];
void* target_this = (void*)(o + (s >> 1));
uint32_t result;
if ((s & 1) == 0) {
 result = ((uint32_t(*)(void*))(uintptr_t)f)(target_this);
} else {
 void* vtable = *(void**)(o + (s >> 1));
 uint32_t fn = *(uint32_t*)((uint8_t*)vtable + f);
 result = ((uint32_t(*)(void*))(uintptr_t)fn)(target_this);
}
o[0x18] = (uint8_t)result;
}
