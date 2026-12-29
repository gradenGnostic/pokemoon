// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001df8a0(void*);
void FUN_001bdbec(void*, uint32_t);
extern "C" void Auto_001df854(void* arg0, void* arg1, void* arg2) __asm__("Auto_001df854");
extern "C" void Auto_001df854(void* arg0, void* arg1, void* arg2) {
void* p2 = arg1; FUN_001df8a0(arg0); void* obj = *(void**)p2; void* fn = *(void**)((uint8_t*)obj + 0x1C); int32_t ret = ((int32_t(*)(void*))fn)(p2); if (ret != 0) return; void* r0 = *(void**)((uint8_t*)p2 + 0x7C); if (r0 == 0) return; uint8_t b = *(uint8_t*)((uint8_t*)p2 + 0x84); uint32_t r1 = b ? 1u : 0u; FUN_001bdbec(r0, r1); *(void**)((uint8_t*)p2 + 0x7C) = 0;
}
