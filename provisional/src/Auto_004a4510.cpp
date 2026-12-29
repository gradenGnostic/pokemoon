// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t Auto_004a4510(void* arg0) __asm__("Auto_004a4510");
extern "C" uint8_t Auto_004a4510(void* arg0) {
void* o = *(void**)arg0;
o = *(void**)((uint8_t*)o + 0x28);
o = *(void**)((uint8_t*)o + 0x2d8);
void** vt = *(void***)o;
typedef uint8_t (*Fn)(void*);
return (uint8_t)(((Fn)vt[4])(o));
}
