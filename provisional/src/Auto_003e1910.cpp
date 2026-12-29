// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003e19ac;
extern "C" uint32_t Auto_003e1910(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003e1910");
extern "C" uint32_t Auto_003e1910(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj = *(uint8_t**)(self + 0x18);
self[0x27] = 0;
if (obj == 0) return 1;
if (self[0x26] != 0) return 1;
if (arg1 != 0 && *(uint32_t*)(arg1 + 0x14) == *(uint32_t*)(self + 0x20)) {
    uint32_t* vt = *(uint32_t**)obj;
    ((void (*)(uint8_t*, uint32_t))(uintptr_t)vt[1])(obj, 0x64u);
    obj = *(uint8_t**)(self + 0x18);
    vt = *(uint32_t**)obj;
    ((void (*)(uint8_t*, uint32_t, uint32_t))(uintptr_t)vt[0])(obj, (uint32_t)arg3, (uint32_t)arg2);
    return 1;
}
{
    uint32_t local = DAT_003e19ac;
    uint32_t* vt = *(uint32_t**)obj;
    ((void (*)(uint8_t*, uint32_t*, uint32_t))(uintptr_t)vt[3])(obj, &local, 0u);
    return 1;
}
}
