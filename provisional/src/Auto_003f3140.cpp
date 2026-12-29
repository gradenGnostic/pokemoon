// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004a89b8(void*);
void FUN_00167abc(void*);
extern "C" void Auto_003f3140(void* arg0) __asm__("Auto_003f3140");
extern "C" void Auto_003f3140(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 4); void* r0 = FUN_004a89b8(p); FUN_00167abc(r0);
}
