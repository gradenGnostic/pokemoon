// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00190d74(void* arg0);
void* FUN_00240ba0(void* arg0);
void* FUN_00236f84(void* arg0);
extern "C" void* Auto_0022e354(void* arg0) __asm__("Auto_0022e354");
extern "C" void* Auto_0022e354(void* arg0) {
uint8_t* base = (uint8_t*)arg0; *(uint32_t*)base = *(uint32_t*)(uintptr_t)0x0022E408u; uint8_t* p = base + 0x78; uint32_t it = *(uint32_t*)p; uint32_t end = *(uint32_t*)(p + 4); while (it != end) { (*(void (**)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)it))((void*)(uintptr_t)it); it += 0x28; } FUN_00190d74((void*)(uintptr_t)(*(uint32_t*)p)); p = base + 0x6C; it = *(uint32_t*)p; end = *(uint32_t*)(p + 4); while (it != end) { (*(void (**)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)it))((void*)(uintptr_t)it); it += 8; } FUN_00190d74((void*)(uintptr_t)(*(uint32_t*)p)); uint32_t vtbl = *(uint32_t*)(uintptr_t)0x0022E40Cu; p = base + 0x4C; *(uint32_t*)p = vtbl; FUN_00190d74((void*)(uintptr_t)(*(uint32_t*)(p + 8))); p = base; *(uint32_t*)(p + 0x38) = vtbl; FUN_00190d74((void*)(uintptr_t)(*(uint32_t*)(p + 0x40))); void* t = FUN_00240ba0((void*)(p + 0x18)); t = (void*)((uint8_t*)t - 0x0C); void* r = FUN_00236f84(t); return (void*)((uint8_t*)r - 0x0C);
}
