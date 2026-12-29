// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00190d74(void*);
extern "C" void* FUN_00190d9c(uint32_t);
extern "C" void* Auto_00179d28(void* arg0, int32_t arg1) __asm__("Auto_00179d28");
extern "C" void* Auto_00179d28(void* arg0, int32_t arg1) {
void* tablePtr = *(void**)((uint8_t*)arg0 + 0x9c);
void** table = (void**)tablePtr;
void* p = table[arg1];
if (p != 0) return p;
void** cached = (void**)((uint8_t*)arg0 + 0xa8);
if (*cached != 0) { FUN_00190d74(*cached); *cached = 0; }
void* x = *(void**)((uint8_t*)arg0 + 0xac);
x = *(void**)((uint8_t*)x + 8);
uint32_t size = *(uint32_t*)((uint8_t*)x + 0x10);
size = size - 4;
void* q = FUN_00190d9c(size);
*cached = q;
return q;
}
