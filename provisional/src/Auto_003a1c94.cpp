// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0x1048b4(void*, uint32_t);
extern "C" bool Auto_003a1c94(void* arg0) __asm__("_ZN5Field9MoveModel20FieldMoveModelPlayer21IsHitRoba2WallRideOffEv");
extern "C" bool Auto_003a1c94(void* arg0) {
void* o = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x348);
if (*reinterpret_cast<uint8_t*>((uint8_t*)o + 0x2C) != 2) return false;
void* p = *reinterpret_cast<void**>((uint8_t*)o + 0x28);
if (p == 0) return false;
*reinterpret_cast<uint32_t*>((uint8_t*)o + 0x20) = 1;
return sub_0x1048b4(o, 1) != 0;
}
