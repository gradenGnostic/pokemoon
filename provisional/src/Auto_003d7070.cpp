// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003d7070(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003d7070");
extern "C" void Auto_003d7070(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* o = (uint8_t*)arg0;
void* p = *(void**)(o + 0x84);
if (p == 0) return;
void* q = *(void**)(o + 0x88);
if (q != 0) {
 void** vq = *(void***)q;
 ((void(*)(void*))vq[0])(q);
} else {
 void** vp = *(void***)p;
 ((void(*)(void*))vp[2])(p);
}
}
