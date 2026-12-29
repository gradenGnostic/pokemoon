// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00357cd8(void*);
void sub_0030181c(void*);
extern void* DAT_002f9cf4;
extern "C" void Auto_002f9c7c(void* arg0) __asm__("Auto_002f9c7c");
extern "C" void Auto_002f9c7c(void* arg0) {
void* self = arg0;
*(void**)self = DAT_002f9cf4;
uint32_t i = 0;
for (;;) {
uint32_t n = *(uint32_t*)((uint8_t*)self + 8);
if (i >= n) break;
void* p = *(void**)(*(void**)((uint8_t*)self + 4) + i * 4);
if (p) {
void** vp = *(void***)p;
void (*fn)(void*) = (void(*)(void*))vp[1];
fn(p);
*(void**)(*(void**)((uint8_t*)self + 4) + i * 4) = 0;
}
++i;
}
void* arr = *(void**)((uint8_t*)self + 4);
if (arr) sub_00357cd8(arr);
*(void**)((uint8_t*)self + 4) = 0;
sub_0030181c(self);
}
