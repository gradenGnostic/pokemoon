// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_341cd4(void*);
void sub_33c5f4(void*, void*, uint32_t, uint32_t);
extern "C" void Auto_00342d78(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00342d78");
extern "C" void Auto_00342d78(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t tmp[0x14]; sub_341cd4(tmp); void* obj = *(void**)((uint8_t*)(uintptr_t)arg1 + 4); if (obj != 0) { sub_33c5f4((void*)(tmp + 8), obj, arg2, arg3); *(uint32_t*)tmp |= *(uint32_t*)(tmp + 8); *(uint32_t*)(tmp + 4) |= *(uint32_t*)(tmp + 0xc); } else { *(uint32_t*)tmp |= 0x4000000; } *(uint32_t*)arg0 = *(uint32_t*)tmp; *(uint32_t*)(arg0 + 4) = *(uint32_t*)(tmp + 4);
}
