// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003b0638(int32_t, uint32_t);
void FUN_003b064c(void*, void*, void*, int32_t, uint32_t);
extern uint32_t DAT_003b5abc;
extern "C" void Auto_003b5a40(void* arg0) __asm__("Auto_003b5a40");
extern "C" void Auto_003b5a40(void* arg0) {
void* self = arg0;
int32_t n = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(self) + 8);
if (n <= 0) return;
void* a = FUN_003b0638(n, 0u);
*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x24) = a;
if (*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x20) == 0) {
    void* b = FUN_003b0638(n, DAT_003b5abc);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x28) = b;
    void* p = *reinterpret_cast<void**>(self);
    void* q = *reinterpret_cast<void**>(p);
    void** vt = *reinterpret_cast<void***>(q);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x20) = reinterpret_cast<void* (*)(void*, void*, uint32_t)>(vt[0])(q, b, 0x20u);
}
uint32_t zero = 0;
FUN_003b064c(static_cast<uint8_t*>(self) + 0x2c, *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x20), *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x24), n, zero);
}
