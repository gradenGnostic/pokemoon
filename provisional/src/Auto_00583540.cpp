// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00583540(void* arg0, uint32_t arg1) __asm__("Auto_00583540");
extern "C" void Auto_00583540(void* arg0, uint32_t arg1) {
void* a = *(void**)((uint8_t*)arg0 + 0xc);
void* b = *(void**)((uint8_t*)arg0 + 0x10);
if (b != nullptr) {
if (a != nullptr) {
void** va = *(void***)a;
int32_t r = ((int32_t(*)(void*))va[4])(a);
if (r == 0) return;
if (a != nullptr) {
void** va2 = *(void***)a;
((void(*)(void*))va2[1])(a);
}
}
void* na = b;
*(void**)((uint8_t*)arg0 + 0xc) = na;
void** vn = *(void***)na;
((void(*)(void*, uint32_t))vn[2])(na, arg1);
*(void**)((uint8_t*)arg0 + 0x10) = nullptr;
} else if (a != nullptr) {
void** va = *(void***)a;
((void(*)(void*, uint32_t))va[3])(a, arg1);
}
}
