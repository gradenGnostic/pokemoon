// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_004a3220(uint32_t);
extern int32_t FUN_0049721c(void*, uint32_t);
extern int32_t FUN_00497524(void*, void*);
extern uint32_t FUN_00389910(void*, uint32_t, void*);
extern void FUN_00358090(void*);
extern void FUN_0033f6e8(void*, void*);
extern int32_t FUN_00497320(void*, uint32_t);
extern "C" uint32_t Auto_00389db8(void* arg0, uint32_t arg1) __asm__("Auto_00389db8");
extern "C" uint32_t Auto_00389db8(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
void* ctx = FUN_004a3220(arg1);
int32_t state = *(int32_t*)(self + 0x1c);
if (state == 0) {
    if (FUN_0049721c(ctx, 0x9Bu) == 0) {
        return 0;
    }
    if (FUN_00497524(ctx, (void*)(self + 0x6c)) == 0) {
        return 0;
    }
    uint32_t size70 = *(uint32_t*)(self + 0x70);
    uint32_t limit = *(uint32_t*)(self + 0x20);
    /* umull with literal constant then lsr #4: unsigned divide by 20 */
    uint32_t div20 = (uint32_t)(((uint64_t)size70 * 0xCCCCCCCDULL) >> 36);
    if (div20 <= limit) {
        *(uint32_t*)(self + 0x20) = 0;
    }
    uint32_t idx = *(uint32_t*)(self + 0x20);
    uint8_t* base6c = *(uint8_t**)(self + 0x6c);
    *(uint32_t*)(self + 0x74) = FUN_00389910(arg0, arg1, (void*)(base6c + idx * 20u));
    void* p6c = *(void**)(self + 0x6c);
    if (p6c != 0) {
        FUN_00358090(p6c);
        *(void**)(self + 0x6c) = 0;
    }
    struct {
        uint32_t f0;
        uint32_t f4;
        uint8_t f8;
        uint8_t pad8[3];
        uint32_t fc;
        uint8_t f10;
        uint8_t pad10[3];
        uint32_t f14;
        uint32_t f18;
    } s;
    s.f0 = 0;
    s.f4 = 0x9Bu;
    s.f8 = 0x10;
    s.fc = 0;
    s.f10 = 1;
    s.f14 = 0;
    s.f18 = 0;
    void* obj68 = *(void**)(self + 0x68);
    void* vtable = *(void**)obj68;
    typedef uint32_t (*VFn)(void*);
    VFn vfn = (VFn)(uintptr_t)*(uint32_t*)((uint8_t*)vtable + 0x34);
    s.fc = vfn(obj68);
    FUN_0033f6e8(ctx, (void*)&s);
    *(int32_t*)(self + 0x1c) = *(int32_t*)(self + 0x1c) + 1;
    return 0;
}
if (state == 1) {
    if (FUN_00497320(ctx, 0x9Bu) == 0) {
        return 0;
    }
    *(int32_t*)(self + 0x1c) = *(int32_t*)(self + 0x1c) + 1;
    return 1;
}
return 1;
}
