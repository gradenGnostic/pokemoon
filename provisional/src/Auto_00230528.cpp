// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00230558(void* arg0);
void FUN_002feaa8(void* ptr);
extern "C" void Auto_00230528(void* arg0) __asm__("Auto_00230528");
extern "C" void Auto_00230528(void* arg0) {
uint8_t* p = (uint8_t*)FUN_00230558(arg0);
if (p == 0) return;
void* block = (void*)(p - 8);
void (*fn)(void*) = *(void (**)(void*))block;
if (fn != 0) {
    fn(block);
    return;
}
FUN_002feaa8(block);
}
