// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00287f60(void*, void*);
void FUN_002a5b6c(void*);
extern "C" uint32_t* Auto_0029e4ec(uint32_t* arg0) __asm__("Auto_0029e4ec");
extern "C" uint32_t* Auto_0029e4ec(uint32_t* arg0) {
uint32_t* self = (uint32_t*)arg0; void* head = *(void**)self; if (head != 0) { do { void* cur = *(void**)((uint8_t*)self + 4); FUN_00287f60(self, cur); if (cur != 0) { if (*(uint8_t*)((uint8_t*)cur + 0x8c) != 0) { void* p = *(void**)((uint8_t*)cur + 0x88); if (p != 0) { void** v = *(void***)p; ((void(*)(void*))v[1])(p); FUN_002a5b6c(p); } *(void**)((uint8_t*)cur + 0x88) = 0; } FUN_002a5b6c(cur); } head = *(void**)self; } while (head != 0); } return self;
}
