// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_04a8d44(void*, int32_t, uint32_t*, uint32_t*, uint8_t*);
void FUN_0314a84(void*, int32_t, uint32_t);
extern "C" void* Auto_0042cf38(void* arg0) __asm__("Auto_0042cf38");
extern "C" void* Auto_0042cf38(void* arg0) {
void* base = arg0;
void* vt = *static_cast<void**>(base);
int32_t r = reinterpret_cast<int32_t (*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x30))(base);
uint8_t flag = 0;
void* p = *reinterpret_cast<void**>(static_cast<uint8_t*>(base) + 0x1000 + 0xc8);
uint16_t h = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(p) + 4);
if (h != r) {
    if (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(base) + 0x1000 + 0xe8) == 1u) {
        uint32_t out0 = 0, out1 = 0;
        FUN_04a8d44(*reinterpret_cast<void**>(static_cast<uint8_t*>(base) + 8), r, &out0, &out1, &flag);
    }
    p = *reinterpret_cast<void**>(static_cast<uint8_t*>(base) + 0x1000 + 0xc8);
    FUN_0314a84(p, r, flag);
}
return *reinterpret_cast<void**>(static_cast<uint8_t*>(base) + 0x1000 + 0xc8);
}
