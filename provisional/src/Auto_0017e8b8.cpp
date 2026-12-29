// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0017e940;
void FUN_0027e624(void*, int32_t);
void FUN_0027e9a0(void*, void*, void*);
void FUN_0027ea6c(void*, void*);
void FUN_00234408(void*, void*, int32_t, int32_t);
extern "C" uint32_t Auto_0017e8b8(uint32_t arg0, void* arg1, void* arg2) __asm__("Auto_0017e8b8");
extern "C" uint32_t Auto_0017e8b8(uint32_t arg0, void* arg1, void* arg2) {
uint8_t sp[0x6c]; *(void**)sp = DAT_0017e940; sp[0x68] = 0; FUN_0027e624(sp, 0); uint8_t flag = sp[0x68]; void* r4 = arg1; int32_t r3 = *(int32_t*)((uint8_t*)r4 + 0x18); uint8_t* r4p = (uint8_t*)r4 + 0xc; if (flag == 0) { uint32_t r1 = *(uint32_t*)r4p; uint32_t r2 = *(uint32_t*)(r4p + 4); r1 += (uint32_t)r3; FUN_0027e9a0(sp, reinterpret_cast<void*>(static_cast<uintptr_t>(r1)), reinterpret_cast<void*>(static_cast<uintptr_t>(r2))); } flag = sp[0x68]; if (flag == 0) { FUN_0027ea6c(sp, sp + 0x58); sp[0x68] = 1; } FUN_00234408(arg2, sp + 0x58, 0x10, -1); return 1;
}
