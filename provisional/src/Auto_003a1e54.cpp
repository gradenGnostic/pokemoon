// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float FLOAT_0x3A1EA0;
void* sub_0x10f884(void*);
uint32_t sub_0x1048b4(void*);
extern "C" bool Auto_003a1e54(void* arg0) __asm__("_ZN5Field9MoveModel20FieldMoveModelPlayer24IsHitRoba2WallGroundRideEv");
extern "C" bool Auto_003a1e54(void* arg0) {
void* o = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x348);
if (*reinterpret_cast<uint8_t*>((uint8_t*)o + 0x2C) != 2) return false;
void* p = *reinterpret_cast<void**>((uint8_t*)o + 0x28);
if (p == 0) return false;
*reinterpret_cast<uint32_t*>((uint8_t*)o + 0x20) = 1;
*reinterpret_cast<float*>((uint8_t*)p + 0x10) = FLOAT_0x3A1EA0;
void* vtbl = *reinterpret_cast<void**>(arg0);
void* fn = *reinterpret_cast<void**>((uint8_t*)vtbl + 0x20);
void* (*vcall)(void*) = reinterpret_cast<void*(*)(void*)>(fn);
void* r = vcall(arg0);
*reinterpret_cast<uint32_t*>((uint8_t*)o + 0x30) = *reinterpret_cast<uint32_t*>(r);
*reinterpret_cast<uint32_t*>((uint8_t*)o + 0x34) = *reinterpret_cast<uint32_t*>((uint8_t*)r + 4);
*reinterpret_cast<uint32_t*>((uint8_t*)o + 0x38) = *reinterpret_cast<uint32_t*>((uint8_t*)r + 8);
void* o2 = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x348);
void* rr = sub_0x10f884(o2);
uint32_t ret = sub_0x1048b4(rr);
return ret != 0;
}
