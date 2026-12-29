// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003746c4(void*, uint32_t, float);
extern "C" uint32_t Auto_0037dbe0(void* arg0, void* arg1) __asm__("Auto_0037dbe0");
extern "C" uint32_t Auto_0037dbe0(void* arg0, void* arg1) {
void* p = *(void**)((uint8_t*)arg0 + 0x44);
uint8_t b = *(uint8_t*)((uint8_t*)arg1 + 8);
float f = *(float*)((uint8_t*)arg1 + 4);
void* q = *(void**)((uint8_t*)p + 0x94);
void* r = *(void**)((uint8_t*)q + 0x24);
void* s = *(void**)((uint8_t*)r + 0x58);
FUN_003746c4(s, b, f);
return 0;
}
