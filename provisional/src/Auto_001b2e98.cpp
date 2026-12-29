// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_001c9220(void *);
void FUN_0023448c(void *, uint32_t, uint32_t);
void FUN_00234408(void *, const void *, uint32_t, uint32_t);
void FUN_00238900(void *, void *);
void FUN_00240cb0(void *);
void FUN_00242f50(void *, void *);
void *FUN_001e12b0(void *);
void FUN_0053e594(void *, void *);
void FUN_00240c90(void *, const void *);
void FUN_00238b34(void *);
void FUN_00234b88(void *);
int32_t FUN_00483fb0(void *);
extern uint32_t DAT_001b3000;
extern uint32_t DAT_001b3004;
extern "C" void Auto_001b2e98(void* arg0, void* arg1, void* arg2) __asm__("Auto_001b2e98");
extern "C" void Auto_001b2e98(void* arg0, void* arg1, void* arg2) {
uint8_t frame[0x78];
uint32_t begin_u32;
uint32_t end_u32;
uint32_t len;
uint32_t cval;
void *obj50;
void *parsed;
__builtin_memcpy(&begin_u32, arg2, 4);
__builtin_memcpy(&end_u32, (const uint8_t *)arg2 + 4, 4);
len = end_u32 - begin_u32;
if (len < 5) {
    cval = DAT_001b3000;
    __builtin_memcpy(frame + 0x40, &cval, 4);
    FUN_00240c90(arg0, frame + 0x40);
    return;
}
obj50 = FUN_001c9220(frame + 0x50);
cval = DAT_001b3004;
__builtin_memcpy(obj50, &cval, 4);
FUN_0023448c(obj50, len, 0);
__builtin_memcpy(&begin_u32, arg2, 4);
__builtin_memcpy(&end_u32, (const uint8_t *)arg2 + 4, 4);
FUN_00234408(frame + 0x50, (const void *)(uintptr_t)begin_u32, end_u32 - begin_u32, 0xFFFFFFFFu);
FUN_00238900(frame, frame + 0x50);
FUN_00240cb0(frame + 0x44);
FUN_00242f50(frame, frame + 0x44);
parsed = FUN_001e12b0(frame);
{
    int match = 0;
    if (parsed != 0) {
        uint32_t lhs;
        uint32_t rhs;
        __builtin_memcpy(&lhs, (uint8_t *)parsed + 0x44, 4);
        __builtin_memcpy(&rhs, (const uint8_t *)arg1 + 0x6C, 4);
        match = (lhs == rhs);
    }
    if (match) {
        if (FUN_00483fb0(frame + 0x44) != 0) {
            void *vobj;
            void *vptr;
            void (*fn)(void *, void *, void *);
            __builtin_memcpy(&vobj, (const uint8_t *)arg1 + 0x9C, sizeof(vobj));
            __builtin_memcpy(&vptr, vobj, sizeof(vptr));
            __builtin_memcpy(&fn, (uint8_t *)vptr + 0x50, sizeof(fn));
            fn(vobj, frame, parsed);
        }
        __builtin_memcpy((uint8_t *)arg0, frame + 0x44, 12);
        FUN_00238b34(frame);
        FUN_00234b88(frame + 0x50);
        return;
    }
}
{
    uint32_t p8p_u32;
    uint32_t v0;
    uint32_t limitv;
    uint32_t v0m4;
    __builtin_memcpy(&p8p_u32, frame + 8, 4);
    __builtin_memcpy(&v0, frame + 0x0C, 4);
    __builtin_memcpy(&limitv, (const uint8_t *)(uintptr_t)p8p_u32 + 0x10, 4);
    v0m4 = v0 - 4;
    if (limitv >= v0m4) {
        __builtin_memcpy(frame + 0x0C, &v0m4, 4);
    }
}
FUN_0053e594(frame, frame + 0x70);
cval = DAT_001b3000;
__builtin_memcpy(frame + 0x40, &cval, 4);
FUN_00240c90(arg0, frame + 0x40);
FUN_00238b34(frame);
FUN_00234b88(frame + 0x50);
return;
}
