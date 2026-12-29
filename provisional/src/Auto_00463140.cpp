// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ded8c(void* arg0);
void FUN_003de5c4(void* arg0, uint32_t arg1);
uint32_t FUN_00357688(void);
void FUN_003df468(void* arg0, void* arg1);
extern "C" void Auto_00463140(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00463140");
extern "C" void Auto_00463140(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
if (*(arg0 + 0x2c) != 0u) {
    uint8_t* obj = *(uint8_t**)(arg0 + 0x20);
    if (obj != 0) {
        uint8_t* vt = *(uint8_t**)obj;
        uint32_t fn;
        __builtin_memcpy(&fn, vt + 8, sizeof(fn));
        ((void (*)(uint8_t*, uint32_t, uint32_t))(uintptr_t)fn)(obj, arg2, 0u);
    }
} else {
    uint8_t tmp[12];
    FUN_003ded8c(tmp);
    FUN_003de5c4(tmp, arg2);
    uint32_t r0v = FUN_00357688();
    FUN_003df468((void*)(uintptr_t)r0v, tmp);
    (void)*(uint8_t**)(arg0 + 0x20);
}
return;
}
