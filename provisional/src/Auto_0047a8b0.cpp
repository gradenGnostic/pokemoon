// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00592644(void*, void*, void*);
extern "C" void Auto_0047a8b0(void* arg0, void* arg1) __asm__("Auto_0047a8b0");
extern "C" void Auto_0047a8b0(void* arg0, void* arg1) {
uint32_t** v = (uint32_t**)arg1; uint32_t* begin = v[0]; uint32_t* end = v[1]; if (begin != end) { uintptr_t diff = (uintptr_t)end - (uintptr_t)begin; diff &= ~(uintptr_t)3; end = (uint32_t*)((uintptr_t)end - diff); v[1] = end; } uint8_t* r7 = (uint8_t*)arg0 + 0x100; uint32_t count = *(uint16_t*)(r7 + 4); void** arr = *(void***)((uint8_t*)arg0 + 0x9c); for (uint32_t i = 0; i <= count; ++i) { void* p = arr[i]; uint32_t value = *(uint32_t*)((uint8_t*)p + 0x18); uint32_t* cur = v[1]; uint32_t* cap = v[2]; if (cur != cap) { if (cur != 0) *cur = value; v[1] = cur + 1; } else { FUN_00592644((void*)arg1, (void*)cur, (void*)&value); } }
}
