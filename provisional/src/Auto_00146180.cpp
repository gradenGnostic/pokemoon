// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0014619c;
extern "C" void Auto_00146180(void* arg0) __asm__("Auto_00146180");
extern "C" void Auto_00146180(void* arg0) {
if (arg0 == 0) {
    arg0 = DAT_0014619c;
    return;
}
void* table = ((void**)arg0)[1];
void (*fn)(void*) = (void(*)(void*))((void**)table)[2];
fn(arg0);
}
