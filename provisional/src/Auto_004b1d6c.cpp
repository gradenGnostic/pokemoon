// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00357708();
void FUN_003F84E0(void*, uint32_t, uint32_t);
void FUN_003D97DC(void*);
extern void* g_004B1DE0;
void FUN_001082C4(void*, uint32_t);
void FUN_003D0F78(void*);
extern "C" int32_t Auto_004b1d6c(uint32_t* arg0) __asm__("Auto_004b1d6c");
extern "C" int32_t Auto_004b1d6c(uint32_t* arg0) {
uint8_t* r4 = reinterpret_cast<uint8_t*>(arg0) + 0x15f8;
uint8_t* r5 = reinterpret_cast<uint8_t*>(arg0) - 4;
while (true) {
    void* a = FUN_00357708();
    FUN_003F84E0(a, 0x1e, 0);
    uint32_t* p = reinterpret_cast<uint32_t*>(r4);
    if (*p != 0) FUN_003D97DC(reinterpret_cast<void*>(static_cast<uintptr_t>(*p)));
    if (*p == 0) break;
    if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*p)) + 5) == 0) break;
    FUN_001082C4(g_004B1DE0, 0);
}
FUN_003D0F78(r5);
return 1;
}
