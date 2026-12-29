// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002baf8c(void);
void* FUN_002bb0f4(void);
void* FUN_002bccdc(uint32_t arg0);
void* FUN_002bcb70(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, void* arg4);
void FUN_002bb0b8(void* arg0, void* arg1);
void FUN_002c2a8c(void* arg0, void* arg1, void* arg2);
extern const uint32_t DAT_002c214c;
extern "C" void* Auto_002c20c8(void* arg0, uint32_t arg1, void* arg2, void* arg3) __asm__("Auto_002c20c8");
extern "C" void* Auto_002c20c8(void* arg0, uint32_t arg1, void* arg2, void* arg3) {
FUN_002baf8c();
void* r4 = FUN_002bb0f4();
if (r4 == 0) {
    return 0;
}
*(uint8_t*)((uint8_t*)r4 + 0x13A) = 1;
void* ctx = FUN_002bccdc(1);
void* res = FUN_002bcb70(ctx, arg0, arg1, DAT_002c214c, r4);
if (res == 0) {
    void* ctx2 = FUN_002baf8c();
    FUN_002bb0b8(ctx2, r4);
    return 0;
}
*(uint32_t*)((uint8_t*)r4 + 0x1A8) = (uint32_t)(uintptr_t)res;
FUN_002c2a8c(r4, arg2, arg3);
return r4;
}
