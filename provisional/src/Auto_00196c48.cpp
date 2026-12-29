// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00188748(void*);
uint32_t FUN_00196744(void*, void*);
void FUN_00191eac(void*, void*, void*);
extern "C" void Auto_00196c48(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00196c48");
extern "C" void Auto_00196c48(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
void* obj = arg0;
void* target = arg1;
(void)arg2;
(void)arg3;
FUN_00188748(static_cast<uint8_t*>(obj) + 0x200);
uint16_t flags = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(target) + 0x3c);
if ((flags & 0x20u) == 0u) {
    void* r1 = *reinterpret_cast<void**>(static_cast<uint8_t*>(target) + 0xd8);
    FUN_00191eac(obj, r1, target);
    return;
}
uint32_t ok = FUN_00196744(obj, target);
if (ok == 0u) return;
void** table = *reinterpret_cast<void***>(static_cast<uint8_t*>(obj) + 0x130);
uint8_t idx = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(target) + 0x84);
void* elem = table[idx];
FUN_00191eac(obj, elem, target);
void* flagArr = *reinterpret_cast<void**>(static_cast<uint8_t*>(obj) + 0x13c);
*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(flagArr) + idx) = 1;
uint32_t* counter = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(elem) + 4);
uint32_t updated = *counter;
updated = updated - 1u;
*counter = updated;
if (updated == 0u) {
    uint8_t b = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(elem) + 8);
    if (b == 0u) {
        *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(elem) + 8) = 1;
        void** vt = *reinterpret_cast<void***>(elem);
        reinterpret_cast<void(*)(void*)>(vt[1])(elem);
    }
}
uint8_t idx2 = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(target) + 0x84);
void** table2 = *reinterpret_cast<void***>(static_cast<uint8_t*>(obj) + 0x130);
table2[idx2] = 0;
}
