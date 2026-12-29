// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00447070(void* arg0) __asm__("Auto_00447070");
extern "C" void Auto_00447070(void* arg0) {
uint8_t* p = (uint8_t*)*(void**)arg0;
uint8_t* q = (uint8_t*)*(void**)p;
if (*(uint8_t*)(q + 0xc) != *(uint8_t*)(p + 0xc)) return;
void* t = *(void**)(q + 4);
float s0 = *(float*)(p + 8);
*(void**)p = t;
*(void**)(q + 4) = (void*)p;
*(void**)arg0 = (void*)q;
*(float*)(q + 8) = s0;
void* q2 = *(void**)arg0;
*(void**)(p + 8) = q2;
void* t2 = *(void**)p;
*(void**)(t2 + 8) = (void*)p;
}
