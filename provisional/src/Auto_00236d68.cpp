// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void*);
extern "C" void Auto_00236d68(void* arg0) __asm__("Auto_00236d68");
extern "C" void Auto_00236d68(void* arg0) {
if (arg0 == 0 || arg0 == (void*)4) return;
void* h = (uint8_t*)arg0 - 12;
uint32_t d = *(uint32_t*)h;
if (d != 0) ((void (*)(void*))d)(h);
else FUN_002feaa8(h);
}
