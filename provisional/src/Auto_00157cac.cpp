// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00157d94;
uint32_t FUN_00474974(void* arg0);
void FUN_0041e8b8(void* arg0, void* arg1, uint32_t arg2);
uint32_t FUN_00355f58(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00157cac(void* arg0, int32_t arg1, void* arg2, void* arg3) __asm__("Auto_00157cac");
extern "C" uint32_t Auto_00157cac(void* arg0, int32_t arg1, void* arg2, void* arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* out = (uint8_t*)arg2;
uint32_t r8 = DAT_00157d94;
uint32_t sl = r8 | ((uint32_t)((int32_t)r8 >> 5));
if (arg1 == 2) {
    if (self[0x5B4] != 0) {
        return (uint32_t)self[0x5B4];
    }
    uint32_t t = FUN_00474974(self + 0x5D0);
    uint32_t chosen = (t == 1 || t == 3) ? sl : r8;
    *(uint32_t*)(out + 4) = chosen;
    uint32_t v = *(uint32_t*)(self + 0x64);
    *(uint32_t*)(out + 0) = v;
    uint16_t* p = *(uint16_t**)(self + 0x70);
    FUN_0041e8b8(out, arg3, (uint32_t)(*p) & 0xFF);
    return FUN_00355f58(out, *(void**)(self + 0x132C), (uint32_t)(uint16_t)v);
}
{
    uint8_t* sb = self + ((uint32_t)arg1) * 4;
    uint32_t r6 = *(uint32_t*)(sb + 4);
    uint32_t t = FUN_00474974(self + 0x5D0);
    uint32_t chosen = (t == 1 || t == 3) ? sl : r8;
    *(uint32_t*)(out + 0) = r6;
    *(uint32_t*)(out + 4) = chosen;
    uint16_t* p = *(uint16_t**)(sb + 0x0C);
    FUN_0041e8b8(out, arg3, (uint32_t)(*p) & 0xFF);
    FUN_00355f58(out, *(void**)(self + 0x132C), (uint32_t)(uint16_t)r6);
    *(uint32_t*)(out + 0x18) = 0x62;
    uint32_t v = r6 * 5;
    *(uint16_t*)(out + 0x1C) = (uint16_t)(v + 1);
    *(uint16_t*)(out + 0x1E) = (uint16_t)(v + 2);
    return v + 2;
}
}
