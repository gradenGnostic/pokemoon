// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004550A0(void* arg0, int32_t arg1);
void FUN_0048E6FC(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_004af6d4(void* arg0, int32_t arg1) __asm__("Auto_004af6d4");
extern "C" void Auto_004af6d4(void* arg0, int32_t arg1) {
uint8_t* base = (uint8_t*)arg0 - 0xCC;
uint32_t (*vfn)(void*) = *(uint32_t (**)(void*))((uint8_t*)(*(void**)base) + 0x20);
if (vfn((void*)base) != 0) {
    return;
}
if (*(uint8_t*)(base + 0x11D) == 0) {
    return;
}
uint8_t* pfc = *(uint8_t**)(base + 0xFC);
if (pfc != 0) {
    void* p88 = *(void**)(pfc + 0x88);
    if (p88 != 0) {
        uint32_t idx = (uint32_t)*(uint8_t*)(base + 0xF4);
        uint32_t off = (idx + (idx << 1)) * 4;
        FUN_0048E6FC(p88, (void*)(base + off + 0xD0), (void*)(base + off + 0xD4));
    }
}
uint8_t* res = (uint8_t*)FUN_004550A0((void*)base, (int32_t)arg1);
if (res == 0) {
    return;
}
uint8_t* pf8 = *(uint8_t**)(base + 0xF8);
if (pf8 == 0) {
    return;
}
if (*(uint8_t*)(res + 0x2C2) == 0) {
    /* assembly clears r0-r3 when slot value != -1, but no observable memory side effect */
    *(int32_t*)(pf8 + 4) = 6;
    *(void**)(pf8 + 8) = (void*)res;
}
uint8_t* pf8b = *(uint8_t**)(base + 0xF8);
*(void**)(pf8b + 0x0C) = (void*)res;
*(uint8_t*)(pf8b + 0x10) = 1;
return;
}
