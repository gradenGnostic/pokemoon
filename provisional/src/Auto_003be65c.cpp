// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0030181c(void*);
extern "C" void Auto_003be65c(uint32_t* arg0) __asm__("Auto_003be65c");
extern "C" void Auto_003be65c(uint32_t* arg0) {
uint8_t* p=(uint8_t*)arg0; void* old=*(void**)(p+4); *(uint32_t*)p=*(const uint32_t*)(uintptr_t)0x003BE694; if (old != 0) { void* vt=*(void**)old; reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)vt+4))(old); } FUN_0030181c(arg0);
}
