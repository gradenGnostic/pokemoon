// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004170e4(void* arg0, void* arg1);
extern "C" uint32_t Auto_003ec6ac(void* arg0, void* arg1) __asm__("Auto_003ec6ac");
extern "C" uint32_t Auto_003ec6ac(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
if (self[0x10] == 0) {
    return 0;
}
if (self[0x11] == 0) {
    for (int32_t i = 0; i < 2; ++i) {
        uint8_t* listBase = (uint8_t*)(uintptr_t)((uint32_t)self[0x18] | ((uint32_t)self[0x19] << 8) | ((uint32_t)self[0x1A] << 16) | ((uint32_t)self[0x1B] << 24));
        uint8_t* slot = listBase + (uint32_t)i * 4u;
        uint8_t* obj = (uint8_t*)(uintptr_t)((uint32_t)slot[0] | ((uint32_t)slot[1] << 8) | ((uint32_t)slot[2] << 16) | ((uint32_t)slot[3] << 24));
        FUN_004170e4(obj, arg1);
    }
    {
        uint8_t* listBase = (uint8_t*)(uintptr_t)((uint32_t)self[0x18] | ((uint32_t)self[0x19] << 8) | ((uint32_t)self[0x1A] << 16) | ((uint32_t)self[0x1B] << 24));
        uint8_t* slot = listBase + 4;
        uint8_t* obj2 = (uint8_t*)(uintptr_t)((uint32_t)slot[0] | ((uint32_t)slot[1] << 8) | ((uint32_t)slot[2] << 16) | ((uint32_t)slot[3] << 24));
        uint8_t* vt = (uint8_t*)(uintptr_t)((uint32_t)obj2[0] | ((uint32_t)obj2[1] << 8) | ((uint32_t)obj2[2] << 16) | ((uint32_t)obj2[3] << 24));
        uint8_t* fnPtr = vt + 0x1C;
        uint32_t fnAddr = (uint32_t)fnPtr[0] | ((uint32_t)fnPtr[1] << 8) | ((uint32_t)fnPtr[2] << 16) | ((uint32_t)fnPtr[3] << 24);
        typedef uint32_t (*VFunc1C)(void*, int32_t);
        VFunc1C fn = (VFunc1C)(uintptr_t)fnAddr;
        return fn(obj2, 2);
    }
}
{
    float s0;
    uint8_t* d = (uint8_t*)&s0;
    d[0] = self[0x14]; d[1] = self[0x15]; d[2] = self[0x16]; d[3] = self[0x17];
    uint8_t* listBase = (uint8_t*)(uintptr_t)((uint32_t)self[0x18] | ((uint32_t)self[0x19] << 8) | ((uint32_t)self[0x1A] << 16) | ((uint32_t)self[0x1B] << 24));
    uint8_t* obj0 = (uint8_t*)(uintptr_t)((uint32_t)listBase[0] | ((uint32_t)listBase[1] << 8) | ((uint32_t)listBase[2] << 16) | ((uint32_t)listBase[3] << 24));
    uint8_t* vt0 = (uint8_t*)(uintptr_t)((uint32_t)obj0[0] | ((uint32_t)obj0[1] << 8) | ((uint32_t)obj0[2] << 16) | ((uint32_t)obj0[3] << 24));
    uint8_t* fnPtr = vt0 + 0x44;
    uint32_t fnAddr = (uint32_t)fnPtr[0] | ((uint32_t)fnPtr[1] << 8) | ((uint32_t)fnPtr[2] << 16) | ((uint32_t)fnPtr[3] << 24);
    typedef void (*VFunc44)(void*, int32_t, int32_t, float);
    ((VFunc44)(uintptr_t)fnAddr)(obj0, 0, 1, s0);
}
{
    float s0;
    uint8_t* d = (uint8_t*)&s0;
    d[0] = self[0x14]; d[1] = self[0x15]; d[2] = self[0x16]; d[3] = self[0x17];
    uint8_t* listBase = (uint8_t*)(uintptr_t)((uint32_t)self[0x18] | ((uint32_t)self[0x19] << 8) | ((uint32_t)self[0x1A] << 16) | ((uint32_t)self[0x1B] << 24));
    uint8_t* obj0 = (uint8_t*)(uintptr_t)((uint32_t)listBase[0] | ((uint32_t)listBase[1] << 8) | ((uint32_t)listBase[2] << 16) | ((uint32_t)listBase[3] << 24));
    uint8_t* vt0 = (uint8_t*)(uintptr_t)((uint32_t)obj0[0] | ((uint32_t)obj0[1] << 8) | ((uint32_t)obj0[2] << 16) | ((uint32_t)obj0[3] << 24));
    uint8_t* fnPtr = vt0 + 0x44;
    uint32_t fnAddr = (uint32_t)fnPtr[0] | ((uint32_t)fnPtr[1] << 8) | ((uint32_t)fnPtr[2] << 16) | ((uint32_t)fnPtr[3] << 24);
    typedef void (*VFunc44)(void*, int32_t, int32_t, float);
    ((VFunc44)(uintptr_t)fnAddr)(obj0, 0, 2, s0);
}
{
    float s0;
    uint8_t* d = (uint8_t*)&s0;
    d[0] = self[0x14]; d[1] = self[0x15]; d[2] = self[0x16]; d[3] = self[0x17];
    uint8_t* listBase = (uint8_t*)(uintptr_t)((uint32_t)self[0x18] | ((uint32_t)self[0x19] << 8) | ((uint32_t)self[0x1A] << 16) | ((uint32_t)self[0x1B] << 24));
    uint8_t* slot = listBase + 4;
    uint8_t* obj1 = (uint8_t*)(uintptr_t)((uint32_t)slot[0] | ((uint32_t)slot[1] << 8) | ((uint32_t)slot[2] << 16) | ((uint32_t)slot[3] << 24));
    uint8_t* vt1 = (uint8_t*)(uintptr_t)((uint32_t)obj1[0] | ((uint32_t)obj1[1] << 8) | ((uint32_t)obj1[2] << 16) | ((uint32_t)obj1[3] << 24));
    uint8_t* fnPtr = vt1 + 0x44;
    uint32_t fnAddr = (uint32_t)fnPtr[0] | ((uint32_t)fnPtr[1] << 8) | ((uint32_t)fnPtr[2] << 16) | ((uint32_t)fnPtr[3] << 24);
    typedef void (*VFunc44)(void*, int32_t, int32_t, float);
    ((VFunc44)(uintptr_t)fnAddr)(obj1, 0, 1, s0);
}
for (int32_t i = 0; i < 2; ++i) {
    uint8_t* listBase = (uint8_t*)(uintptr_t)((uint32_t)self[0x18] | ((uint32_t)self[0x19] << 8) | ((uint32_t)self[0x1A] << 16) | ((uint32_t)self[0x1B] << 24));
    uint8_t* slot = listBase + (uint32_t)i * 4u;
    uint8_t* obj = (uint8_t*)(uintptr_t)((uint32_t)slot[0] | ((uint32_t)slot[1] << 8) | ((uint32_t)slot[2] << 16) | ((uint32_t)slot[3] << 24));
    FUN_004170e4(obj, arg1);
    listBase = (uint8_t*)(uintptr_t)((uint32_t)self[0x18] | ((uint32_t)self[0x19] << 8) | ((uint32_t)self[0x1A] << 16) | ((uint32_t)self[0x1B] << 24));
    slot = listBase + (uint32_t)i * 4u;
    obj = (uint8_t*)(uintptr_t)((uint32_t)slot[0] | ((uint32_t)slot[1] << 8) | ((uint32_t)slot[2] << 16) | ((uint32_t)slot[3] << 24));
    uint8_t* vt = (uint8_t*)(uintptr_t)((uint32_t)obj[0] | ((uint32_t)obj[1] << 8) | ((uint32_t)obj[2] << 16) | ((uint32_t)obj[3] << 24));
    uint8_t* fnPtr = vt + 0x1C;
    uint32_t fnAddr = (uint32_t)fnPtr[0] | ((uint32_t)fnPtr[1] << 8) | ((uint32_t)fnPtr[2] << 16) | ((uint32_t)fnPtr[3] << 24);
    typedef uint32_t (*VFunc1C)(void*, int32_t);
    ((VFunc1C)(uintptr_t)fnAddr)(obj, 3);
}
self[0x11] = 0;
return 0;
}
