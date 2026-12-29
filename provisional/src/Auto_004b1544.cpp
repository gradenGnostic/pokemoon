// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00400604(void*);
uint32_t FUN_004a3558(void*);
extern "C" uint32_t Auto_004b1544(void* arg0) __asm__("Auto_004b1544");
extern "C" uint32_t Auto_004b1544(void* arg0) {
uint8_t* base = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(arg0) - 0x2c);
*(base + 0x198) = 1;
FUN_00400604(*reinterpret_cast<void**>(base + 0x20));
uint32_t r = FUN_004a3558(*reinterpret_cast<void**>(base + 0x34));
*reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(0x4b1578)) = static_cast<uint8_t>(r);
return FUN_004a3558(*reinterpret_cast<void**>(base + 0x34));
}
