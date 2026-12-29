// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0058a8ec(void*, void*);
extern "C" void Auto_00480ab4(void* arg0, void* arg1) __asm__("Auto_00480ab4");
extern "C" void Auto_00480ab4(void* arg0, void* arg1) {
void* field = (uint8_t*)arg0 + 0x50;
void* o = *(void**)field;
void** vt = *(void***)o;
((void(*)(void*))vt[2])(field);
FUN_0058a8ec(arg1, (uint8_t*)arg0 + 0x78);
void** vt2 = *(void***)*(void**)field;
((void(*)(void*))vt2[3])(field);
}
