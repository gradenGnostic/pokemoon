// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00287f60(void*, void*);
void FUN_00287f9c(void*, void*, void*);
extern "C" void Auto_002bcd44(void* arg0, void* arg1) __asm__("Auto_002bcd44");
extern "C" void Auto_002bcd44(void* arg0, void* arg1) {
FUN_00287f60((uint8_t*)arg0+0x10, (uint8_t*)arg1+0x58); void* r0=*(void**)((uint8_t*)arg0+8); void* r1=(void*)((uint8_t*)arg0+8); if (r1 != r0) { for (;;) { void* node=*(void**)((uint8_t*)r1+4); uint32_t r3=*(uint32_t*)((uint8_t*)arg1+0x40); uint32_t r2=*(uint32_t*)((uint8_t*)node-0x18); if (r2 <= r3) break; r2=*(uint32_t*)((uint8_t*)arg0+8); r1=node; if (r1 == (void*)r2) break; } } FUN_00287f9c((uint8_t*)arg0+4, r1, (uint8_t*)arg1+0x58);
}
