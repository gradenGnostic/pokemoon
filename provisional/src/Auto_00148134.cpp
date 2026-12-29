// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0014815c;
extern void* DAT_00148160;
extern "C" void Auto_00148134(void* arg0) __asm__("Auto_00148134");
extern "C" void Auto_00148134(void* arg0) {
if (arg0 == 0) {
    arg0 = DAT_0014815c;
    return;
}
void* first = *(void**)arg0;
if (first == 0) {
    arg0 = DAT_00148160;
    return;
}
void (*fn)(void*) = (void(*)(void*))((void**)first)[3];
fn(arg0);
}
