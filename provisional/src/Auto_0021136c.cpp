// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0047b61c(void*);
void FUN_0017b918(void*);
void FUN_0017bc58(void*, void*);
void FUN_001b9e24(void*, void*);
void FUN_0017b9dc(void*);
extern uintptr_t g_002113fc;
extern uintptr_t g_00211404;
extern uint8_t g_00211400[];
extern "C" void Auto_0021136c(void* arg0) __asm__("Auto_0021136c");
extern "C" void Auto_0021136c(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x6C);
void* q = FUN_0047b61c(p);
void (*fn)(void*) = *(void (**)(void*))((uint8_t*)*(void**)q + 0x10);
fn(q);
void* obj = *(void**)((uint8_t*)arg0 + 0x6C);
void* inner = *(void**)((uint8_t*)obj + 0x78);
*(uint32_t*)((uint8_t*)inner + 0x2C) = 0;
p = *(void**)((uint8_t*)arg0 + 0x6C);
fn = *(void (**)(void*))((uint8_t*)*(void**)p + 0x10);
fn(p);
uint8_t sp[0x78];
FUN_0017b918(sp);
void* p2 = *(void**)((uint8_t*)arg0 + 0x6C);
FUN_0017bc58((uint8_t*)p2 + 0xB0, sp);
uintptr_t* data = (uintptr_t*)g_002113fc;
*(uintptr_t*)(sp + 0x68) = g_00211404;
*(uintptr_t*)(sp + 0x6C) = data[0];
*(uintptr_t*)(sp + 0x70) = data[1];
*(uintptr_t*)(sp + 0x74) = (uintptr_t)g_00211400;
FUN_001b9e24(arg0, sp + 0x68);
FUN_0017b9dc(sp);
}
