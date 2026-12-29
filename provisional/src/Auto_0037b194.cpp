// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030181c(void*);
extern "C" uint32_t Auto_0037b194(uint32_t arg0, uint32_t arg1, void* arg2) __asm__("Auto_0037b194");
extern "C" uint32_t Auto_0037b194(uint32_t arg0, uint32_t arg1, void* arg2) {
void* p = *(void**)arg2;
if (p != 0) { void* v = *(void**)p; ((void(*)(void*))((void**)v)[2])(p); *(void**)arg2 = 0; }
if (arg2 != 0) FUN_0030181c(arg2);
return 1;
}
