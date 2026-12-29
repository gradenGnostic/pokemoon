// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_001f33bc;
extern void* PTR_001f33c0;
extern void* PTR_001f33c4;
extern void* PTR_001f33c8;
extern void* PTR_001f33cc;
extern void* PTR_001f33d0;
extern void* PTR_001f33d8;
extern void* PTR_001f33dc;
int32_t FUN_00588d30(void* arg0);
void FUN_002332d0(void* arg0);
void* FUN_00543010(void* arg0);
void FUN_00190a78(void* arg0, int32_t arg1, void* arg2);
void FUN_001b9e24(void* arg0, void* arg1);
extern "C" void Auto_001f32a8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f32a8");
extern "C" void Auto_001f32a8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* r6 = (uint8_t*)PTR_001f33bc;
void (*fn44)(void*) = *(void (**)(void*))(r6 + 0x44);
if (fn44 != (void (*)(void*))0) {
    fn44(*(void**)(self + 0x88));
}

uint8_t* slot = self + 0x78;
uint8_t* obj = (uint8_t*)0;
if (FUN_00588d30((void*)slot) != 0) {
    obj = *(uint8_t**)(slot + 4);
}
obj = obj + 0x18;
if (*(int32_t*)(obj + 4) == 0) {
    FUN_002332d0((void*)obj);
}

void* litC0 = PTR_001f33c0;
if (*(uint8_t*)(r6 + 4) != 0) {
    void* r2 = (void*)0;
    if (*(uint8_t*)PTR_001f33c4 != 0) {
        r2 = FUN_00543010(*(void**)PTR_001f33c8);
    }
    FUN_00190a78(PTR_001f33cc, 4, r2);

    struct {
        uintptr_t a0;
        uintptr_t a1;
        uintptr_t a2;
        uintptr_t a3;
    } sa;
    uint32_t* src;
    if (*(uint8_t*)(r6 + 0xA) == 1) {
        src = (uint32_t*)PTR_001f33d8;
    } else {
        src = (uint32_t*)PTR_001f33d0;
    }
    sa.a0 = (uintptr_t)litC0;
    sa.a1 = (uintptr_t)src[0];
    sa.a2 = (uintptr_t)src[1];
    sa.a3 = (uintptr_t)0x001f33d4;
    FUN_001b9e24((void*)self, (void*)&sa);
} else {
    struct {
        uintptr_t a0;
        uintptr_t a1;
        uintptr_t a2;
        uintptr_t a3;
    } sa;
    uint8_t* p = (uint8_t*)PTR_001f33dc;
    sa.a0 = (uintptr_t)litC0;
    sa.a1 = (uintptr_t)(*(uint32_t*)(p + 0x260));
    sa.a2 = (uintptr_t)(*(uint32_t*)(p + 0x264));
    sa.a3 = (uintptr_t)0x001f33d4;
    FUN_001b9e24((void*)self, (void*)&sa);
}
}
