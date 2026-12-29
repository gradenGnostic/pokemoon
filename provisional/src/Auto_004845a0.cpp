// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_004845a0(void* arg0) __asm__("Auto_004845a0");
extern "C" int32_t Auto_004845a0(void* arg0) {
void* r5 = (uint8_t*)arg0 + 0x78;
void** vt = *(void***)r5;
((void(*)(void*))vt[2])(r5);
int32_t r6 = *(int32_t*)((uint8_t*)arg0 + 0xD8) + *(int32_t*)((uint8_t*)arg0 + 0x104) + *(int32_t*)((uint8_t*)arg0 + 0xEC);
vt = *(void***)r5;
((void(*)(void*))vt[3])(r5);
return r6;
}
