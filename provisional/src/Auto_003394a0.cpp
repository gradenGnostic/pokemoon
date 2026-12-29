// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003394F4;
extern "C" void* Auto_003394a0(void* arg0) __asm__("Auto_003394a0");
extern "C" void* Auto_003394a0(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x04);
*(void**)arg0 = DAT_003394F4;
if (p != 0) {
void** vt = *(void***)p;
((void (*)(void*))vt[1])(p);
*(void**)((uint8_t*)arg0 + 0x04) = 0;
}
p = *(void**)((uint8_t*)arg0 + 0x08);
if (p != 0) {
void** vt = *(void***)p;
((void (*)(void*))vt[1])(p);
*(void**)((uint8_t*)arg0 + 0x08) = 0;
}
return arg0;
}
