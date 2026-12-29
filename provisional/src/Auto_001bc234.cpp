// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001bc234(uint32_t* arg0, uint32_t* arg1, uint8_t arg2) __asm__("Auto_001bc234");
extern "C" void Auto_001bc234(uint32_t* arg0, uint32_t* arg1, uint8_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t spbuf[0x50];
*(uint32_t*)(spbuf + 4) = *arg1;
uint8_t* p = spbuf + 8;
void* r0 = ((void*(*)(uint8_t*,uint32_t*,uint8_t*))0x0023345C)(p, (uint32_t*)(spbuf + 4), p);
*(uint32_t*)r0 = *(const uint32_t*)0x001BC330;
uint32_t cond1 = ((uint32_t(*)(uint8_t*))0x00588B28)(p);
if (!cond1) {
((void(*)(uint8_t*))0x00233580)(p);
return;
}
uint32_t cond2 = ((uint32_t(*)(uint8_t*))0x00588B28)(p);
void* x = cond2 ? *(void**)(spbuf + 0xc) : 0;
uint32_t r = ((uint32_t(*)(void*))0x0047B918)(x);
if (r != 0) {
((void(*)(uint8_t*))0x00233580)(p);
return;
}
float s16 = *(float*)(self + 0x2c);
uint8_t* r6 = spbuf + 0x18;
uint32_t cond3 = ((uint32_t(*)(uint8_t*))0x00588B28)(p);
void* r2 = cond3 ? *(void**)(spbuf + 0xc) : 0;
*(float*)(spbuf + 0x48) = s16;
((void*(*)(uint8_t*,void*,void*))0x0017CDF4)(r6, (void*)(spbuf + 0x48), r2);
uint32_t c = *(const uint32_t*)0x001BC334;
*(uint8_t*)(r6 + 0x20) = 0;
*(uint8_t*)(r6 + 0x28) = 0;
*(uint32_t*)r6 = c;
*(uint8_t*)(r6 + 0x21) = arg2;
*(void**)(r6 + 0x24) = (void*)self;
uint32_t cond4 = ((uint32_t(*)(uint8_t*))0x00588B28)(p);
void* r0c = cond4 ? *(void**)(spbuf + 0xc) : 0;
((void(*)(void*,uint8_t*))0x001BCFAC)(r0c, r6);
*(uint32_t*)(spbuf + 0x18) = *(const uint32_t*)0x001BC338;
void* r0d = ((void*(*)(uint8_t*))0x00233580)(spbuf + 0x28);
*(uint32_t*)((uint8_t*)r0d - 0x10) = *(const uint32_t*)0x001BC33C;
((void(*)(uint8_t*))0x00233580)(p);
}
