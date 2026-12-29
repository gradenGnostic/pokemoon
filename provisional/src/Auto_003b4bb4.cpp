// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* LT_003B4BE4;
void* FUN_003b04c4();
extern "C" void* Auto_003b4bb4(void* arg0) __asm__("Auto_003b4bb4");
extern "C" void* Auto_003b4bb4(void* arg0) {
void* self = arg0;
*(void**)self = LT_003B4BE4;
void* o = FUN_003b04c4();
void* p = *(void**)o;
void* vtbl = *(void**)p;
reinterpret_cast<void (*)(void*, uint32_t)>(*(void**)((uint8_t*)vtbl + 4))(p, *(uint32_t*)((uint8_t*)self + 0xc));
return self;
}
