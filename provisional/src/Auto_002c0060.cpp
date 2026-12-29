// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002bd618(void*);
void FUN_002b91d0(void*);
void* FUN_002b97dc(void);
void FUN_002b9e44(void*, void*);
extern "C" void Auto_002c0060(void* arg0) __asm__("Auto_002c0060");
extern "C" void Auto_002c0060(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
FUN_002bd618(*reinterpret_cast<void**>(self + 0x60));
uint32_t count = *reinterpret_cast<uint32_t*>(self + 0x220);
for (uint32_t i = 0u; i < count; ++i) {
    uint32_t off = i * 968u;
    void* p = *reinterpret_cast<void**>(self + off + 0x22C);
    if (p != 0) {
        FUN_002b91d0(p);
    }
}
if (self[0x0D] != 0u) {
    void* t = FUN_002b97dc();
    FUN_002b9e44(t, self + 0x44);
    self[0x0D] = 0u;
}
}
