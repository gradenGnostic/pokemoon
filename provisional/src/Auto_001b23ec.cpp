// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001b2420(void* arg0);
void FUN_002feaa8(void* arg0);
extern "C" void Auto_001b23ec(void* arg0) __asm__("Auto_001b23ec");
extern "C" void Auto_001b23ec(void* arg0) {
uint8_t* v = (uint8_t*)FUN_001b2420(arg0);
void* fn;
if (v == 0) return;
v = v - 8;
fn = *(void**)v;
if (fn == 0) { FUN_002feaa8(v); }
else { ((void (*)(void*))fn)(v); }
}
