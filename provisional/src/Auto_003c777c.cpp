// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_003c777c(uint32_t* arg0) __asm__("Auto_003c777c");
extern "C" bool Auto_003c777c(uint32_t* arg0) {
uint8_t* b = (uint8_t*)arg0;
void* obj = *(void**)(b + 0x1478);
void* vt = *(void**)obj;
void* fn = *(void**)((uint8_t*)vt + 0x20);
int32_t r0 = ((int32_t (*)(void*))fn)(obj);
if (r0 == 0) {
    return false;
}
*(uint32_t*)b = 0;
*(uint32_t*)(b + 4) = 0;
*(uint32_t*)(b + 8) = 0;
*(uint32_t*)(b + 12) = 0;
uint32_t r5 = 0x10000;
uint32_t r6 = 0x1480;
uint32_t r7 = 0x40;
uint32_t r1 = r6 | (r5 >> 14);
*(uint32_t*)(b + r6) = r7;
*(uint32_t*)(b + r1) = r5;
*(uint8_t*)(b + 0x148f) = 0;
*(uint8_t*)(b + 0x1491) = 0;
return true;
}
