// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t gUnknownLiteral_005259BC;
extern "C" int32_t Auto_005258ac(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_005258ac");
extern "C" int32_t Auto_005258ac(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* const self = (uint8_t*)arg0;
if (*(uint32_t*)(self + 0x78) == 0) {
    return 2;
}
uint32_t v2 = arg2;
uint32_t v3 = arg3;
uint32_t v4 = arg4;
if ((v2 & 0x80u) != 0u) {
    v2 = *(uint32_t*)(self + 0x38 + ((v2 & 0xFu) * 4u));
}
if ((v3 & 0x80u) != 0u) {
    v3 = *(uint32_t*)(self + 0x38 + ((v3 & 0xFu) * 4u));
}
if ((v4 & 0x80u) != 0u) {
    v4 = *(uint32_t*)(self + 0x38 + ((v4 & 0xFu) * 4u));
}
int32_t idx = *(int32_t*)(self + 0x80);
uint8_t* entry = (uint8_t*)0;
if (idx >= 0) {
    uint8_t* base = (uint8_t*)(uintptr_t)(*(uint32_t*)(self + 8));
    uint32_t table = *(uint32_t*)(base + 8);
    entry = (uint8_t*)(uintptr_t)(table + ((uint32_t)idx * 52u));
}
*(uint32_t*)(self + 0x8C) = (uint32_t)(uintptr_t)entry;
uint8_t* entry_ref = (uint8_t*)0;
int32_t do_release = 0;
if (arg1 == 1) {
    entry_ref = (uint8_t*)(uintptr_t)(*(uint32_t*)(self + 0x8C));
    if ((entry_ref == (uint8_t*)0) || (*(uint32_t*)entry_ref == 0u)) {
        return gUnknownLiteral_005259BC;
    }
    uint32_t rc = *(uint32_t*)entry_ref - 1u;
    *(uint32_t*)entry_ref = rc;
    *(uint32_t*)(entry_ref + 4) = *(uint32_t*)(entry_ref + 4) + 1u;
    uint8_t* e2 = (uint8_t*)(uintptr_t)(*(uint32_t*)(self + 0x8C));
    *(uint32_t*)(e2 + 0x14) = rc;
    uint8_t* e3 = (uint8_t*)(uintptr_t)(*(uint32_t*)(self + 0x8C));
    *(uint32_t*)(e3 + 0x18) = *(uint32_t*)entry_ref;
    do_release = 1;
}
typedef int32_t (*CbFunc)(uint8_t*, uint32_t, uint8_t*, uint32_t, uint32_t, uint32_t);
CbFunc cb = (CbFunc)(uintptr_t)(*(uint32_t*)(self + 0x78));
int32_t result = cb(self, *(uint32_t*)(self + 0x7C), self + 0x38, v2, v3, v4);
if (do_release != 0) {
    uint32_t a = *(uint32_t*)entry_ref + 1u;
    uint32_t b = *(uint32_t*)(entry_ref + 4) - 1u;
    *(uint32_t*)entry_ref = a;
    *(uint32_t*)(entry_ref + 4) = b;
}
return result;
}
