// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017a54c(void*);
extern "C" void Auto_001bb6e4(void* arg0) __asm__("Auto_001bb6e4");
extern "C" void Auto_001bb6e4(void* arg0) {
void* member = *(void**)((uint8_t*)arg0 + 4);
if (member != 0) ((void (*)(void*))(*(void**)((uint8_t*)*(void**)member + 4)))(member);
FUN_0017a54c(arg0);
}
