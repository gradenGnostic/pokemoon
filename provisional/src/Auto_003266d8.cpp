// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00328D90(void*);
extern void* DAT_0032672C;
extern "C" void Auto_003266d8(void* arg0) __asm__("Auto_003266d8");
extern "C" void Auto_003266d8(void* arg0) {
*(void**)arg0 = DAT_0032672C;
*(void**)((uint8_t*)arg0 + 0x08) = (uint8_t*)DAT_0032672C + 0x24;
void* p = *(void**)((uint8_t*)arg0 + 0x978);
if (p != 0) {
void** vt = *(void***)p;
((void (*)(void*))vt[1])(p);
}
p = *(void**)((uint8_t*)arg0 + 0x974);
if (p != 0) {
void** vt = *(void***)p;
((void (*)(void*))vt[1])(p);
}
FUN_00328D90(arg0);
}
