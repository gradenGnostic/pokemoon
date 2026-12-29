// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0017be7c(uint32_t* arg0, void* arg1) __asm__("Auto_0017be7c");
extern "C" void Auto_0017be7c(uint32_t* arg0, void* arg1) {
uint32_t tmp[2];
void* s1 = *(void**)((uint8_t*)arg1 + 0xc);
void* v1 = *(void**)s1;
((void (*)(uint32_t*, void*))(*(uintptr_t*)((uint8_t*)v1 + 0x10)))(&tmp[0], s1);
void* s2 = *(void**)((uint8_t*)arg1 + 0x10);
void* v2 = *(void**)s2;
((void (*)(uint32_t*, void*))(*(uintptr_t*)((uint8_t*)v2 + 0x10)))(&tmp[1], s2);
if (tmp[0] > tmp[1]) {
  *arg0 = tmp[0];
} else {
  *arg0 = tmp[1];
}
}
