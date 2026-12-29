// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002a5b88(uint32_t, uint32_t);
void* FUN_002c6d9c(void*);
bool FUN_002c6a64(void*, void*);
void FUN_002a5b6c(void*);
extern "C" void* Auto_0029e8e8(uint32_t* arg0, uint32_t arg1) __asm__("Auto_0029e8e8");
extern "C" void* Auto_0029e8e8(uint32_t* arg0, uint32_t arg1) {
uint32_t* self = (uint32_t*)arg0; void* local = 0; uint32_t k = *(const uint32_t*)(uintptr_t)0x0029E970; void** vtbl = *(void***)self; void* fn = *(void**)((uint8_t*)vtbl + 0xc); void* r5 = ((void*(*)(void*, uint32_t, uint32_t, void**))fn)(self, k, arg1, &local); if (r5 != 0 && local != 0) { void* p = FUN_002a5b88(0x48, 4); if (p != 0) { void* obj = FUN_002c6d9c(p); if (obj != 0) { if (FUN_002c6a64(obj, r5)) return obj; void** v = *(void***)obj; ((void(*)(void*))v[1])(obj); FUN_002a5b6c(obj); } } } return 0;
}
