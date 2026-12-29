// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00550938(void* arg0);
void FUN_005509e8(void* arg0);
int32_t FUN_00480d28(void* arg0);
void FUN_001b2580(void* arg0, uint32_t arg1);
void FUN_001824ac(const void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_001b28c4(void* arg0, uint32_t arg1);
void* FUN_001c9270(void* arg0);
void FUN_00233734(void* arg0, void* arg1);
void FUN_00233580(void* arg0);
extern const uint32_t DAT_0023eecc;
extern const uint32_t DAT_0023eed0;
extern const uint32_t DAT_0023eed4;
extern const uint32_t DAT_0023eed8;
extern "C" uint32_t Auto_0023edb0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0023edb0");
extern "C" uint32_t Auto_0023edb0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t spbuf[76];
FUN_00550938((void*)spbuf);
for (;;) {
    uint32_t v10 = *(uint32_t*)(spbuf + 0x10);
    if (v10 == 0u) {
        FUN_005509e8((void*)spbuf);
        return 1u;
    }
    void* cur = (void*)(uintptr_t)(*(uint32_t*)(spbuf + 0x0c));
    if (FUN_00480d28(cur) == 1) {
        FUN_001b2580((void*)spbuf, 0u);
        continue;
    }
    void* cur2;
    if (*(uint32_t*)(spbuf + 0x10) == 0u) {
        FUN_001824ac((const void*)(uintptr_t)DAT_0023eed0, (const void*)(uintptr_t)DAT_0023eecc, 0xa0000007u, 0u);
        cur2 = (void*)0;
    } else {
        cur2 = (void*)(uintptr_t)(*(uint32_t*)(spbuf + 0x0c));
    }
    uint32_t obj32 = *(uint32_t*)((uint8_t*)cur2 + 0x124);
    if (obj32 == 0u) {
        *(uint32_t*)(spbuf + 0) = DAT_0023eed4;
        FUN_001b28c4((void*)spbuf, 0u);
        uint8_t* tmp = (uint8_t*)FUN_001c9270((void*)(spbuf + 0x2c));
        uint8_t* base = tmp - 0x2c;
        *(uint32_t*)base = DAT_0023eed8;
        FUN_001b28c4((void*)base, 0u);
        *(uint32_t*)(spbuf + 0x44) = 0u;
        FUN_00233734((void*)(base + 8), (void*)(spbuf + 0x44));
        FUN_00233580((void*)(base + 8));
        return 0u;
    }
    void* obj = (void*)(uintptr_t)obj32;
    uint32_t vtbl = *(uint32_t*)((uint8_t*)obj + 0);
    void (*fn)(void*, uint32_t, void*) = (void (*)(void*, uint32_t, void*))(uintptr_t)(*(uint32_t*)((uint8_t*)(uintptr_t)vtbl + 0x88));
    fn(obj, 5u, arg0);
    FUN_001b2580((void*)spbuf, 0u);
}
}
