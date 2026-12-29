// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void fn_00261364();
extern "C" void fn_0026121c();
extern "C" void fn_0030181c(void*);
extern "C" void Auto_00403c4c(void* arg0) __asm__("Auto_00403c4c");
extern "C" void Auto_00403c4c(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(void**)p = *(void**)(uintptr_t)0x403C98;
fn_00261364();
fn_0026121c();
*(void**)p = *(void**)(uintptr_t)0x403C9C;
void* q = *(void**)(p + 8);
if (q != 0) {
void* vt = *(void**)q;
void* method = *(void**)((uint8_t*)vt + 4);
((void (*)(void*))method)(q);
*(void**)(p + 8) = 0;
}
fn_0030181c(arg0);
}
