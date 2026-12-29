// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00287ec0(void*, void*);
void FUN_0030181c(void*);
extern "C" void Auto_002e6e40(void* arg0) __asm__("Auto_002e6e40");
extern "C" void Auto_002e6e40(void* arg0) {
uint8_t* base = (uint8_t*)arg0; void* head = base + 8; void* cur = *(void**)head; while (cur != head) { void* node = cur; uint8_t* obj = (uint8_t*)cur - 4; void* nxt = FUN_00287ec0(base + 4, node); cur = nxt; if (obj != 0) { void* p = *(void**)obj; if (p != 0) { void* vt = *(void**)p; void (*fn)(void*) = (void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt + 4); fn(p); } FUN_0030181c(obj); } }
}
