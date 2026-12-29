// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002307d4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002307d4");
extern "C" void Auto_002307d4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
typedef uint32_t (*CheckFn)(uint8_t*);
typedef void (*Call2)(uint8_t*, uint8_t*);
typedef void (*Call3)(uint8_t*, uint8_t*, uint32_t);
typedef void (*Call4)(uint8_t*, uint8_t*, uint32_t, uint32_t);
typedef void (*Call5)(uint8_t*, uint8_t*, uint32_t, uint32_t, uint32_t);

uint8_t* self = arg0;
uint8_t* field4 = *reinterpret_cast<uint8_t**>(self + 4);
if (field4 == 0) return;

uint8_t* fieldC = *reinterpret_cast<uint8_t**>(self + 0xc);
if (fieldC != 0) {
    uint8_t* vtC = *reinterpret_cast<uint8_t**>(fieldC);
    CheckFn check = *reinterpret_cast<CheckFn*>(vtC + 8);
    if (check(fieldC) == 0) return;
}

uint8_t* field8 = *reinterpret_cast<uint8_t**>(self + 8);
if (field8 == 0) return;

alignas(8) uint8_t buffer[0x200] = {};

{
    uint8_t* obj = *reinterpret_cast<uint8_t**>(self + 8);
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    (*reinterpret_cast<Call3*>(vt + 8))(obj, buffer, 0xfeu);
}
{
    uint8_t* obj = *reinterpret_cast<uint8_t**>(self + 8);
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    (*reinterpret_cast<Call3*>(vt + 0xc))(obj, buffer, 0xfeu);
}
{
    uint8_t* obj = self;
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    (*reinterpret_cast<Call4*>(vt + 0x10))(obj, buffer, 0xfeu, arg3);
}
{
    uint8_t* obj = *reinterpret_cast<uint8_t**>(self + 8);
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    (*reinterpret_cast<Call3*>(vt + 0x10))(obj, buffer, 0xfeu);
}
{
    uint8_t* obj = *reinterpret_cast<uint8_t**>(self + 8);
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    (*reinterpret_cast<Call3*>(vt + 0x14))(obj, buffer, 0xfeu);
}
{
    uint8_t* obj = *reinterpret_cast<uint8_t**>(self + 8);
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    (*reinterpret_cast<Call3*>(vt + 0x18))(obj, buffer, 0xfeu);
}
{
    uint8_t* obj = *reinterpret_cast<uint8_t**>(self + 8);
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    (*reinterpret_cast<Call5*>(vt + 0x1c))(obj, buffer, 0xffu, arg1, arg2);
}
{
    uint8_t* obj = *reinterpret_cast<uint8_t**>(self + 8);
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    (*reinterpret_cast<Call3*>(vt + 0x20))(obj, buffer, 0xfeu);
}
{
    uint8_t* obj = *reinterpret_cast<uint8_t**>(self + 4);
    uint8_t* vt = *reinterpret_cast<uint8_t**>(obj);
    (*reinterpret_cast<Call2*>(vt + 8))(obj, buffer);
}
}
