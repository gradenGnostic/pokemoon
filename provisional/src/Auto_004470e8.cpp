// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004470e8(void* arg0) __asm__("Auto_004470e8");
extern "C" void Auto_004470e8(void* arg0) {
void** root = (void**)arg0;
void* x = *root;
void* y = *(void**)((uint8_t*)x + 4);
uint8_t bx = *(uint8_t*)((uint8_t*)x + 0xc);
void* y4 = *(void**)((uint8_t*)y + 4);
uint8_t by4 = *(uint8_t*)((uint8_t*)y4 + 0xc);
if (by4 != bx) return;
void* y0 = *(void**)((uint8_t*)y + 0);
void* oldx = x;
*(void**)((uint8_t*)x + 4) = y0;
*(void**)((uint8_t*)y + 0) = oldx;
*root = y;
void* saved = *(void**)((uint8_t*)x + 8);
*(void**)((uint8_t*)y + 8) = saved;
void* newroot = *root;
*(void**)((uint8_t*)oldx + 8) = newroot;
void* x4 = *(void**)((uint8_t*)oldx + 4);
*(void**)((uint8_t*)x4 + 8) = oldx;
uint8_t b = *(uint8_t*)((uint8_t*)newroot + 0xc);
*(uint8_t*)((uint8_t*)newroot + 0xc) = (uint8_t)(b + 1);
}
