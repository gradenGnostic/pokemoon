// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G_001ACE28;
extern void* G_001ACE2C;
void FUN_001824ac(void*, uint32_t, void*, uint32_t);
void* FUN_0017a570(uint32_t);
void* FUN_001eaf28(void*, void*);
void FUN_00247980(void*, void*);
void* FUN_0047b274(void*, void*);
extern "C" void* Auto_001acd80(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_001acd80");
extern "C" void* Auto_001acd80(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
uint32_t field = *reinterpret_cast<uint32_t*>((uint8_t*)arg1 + 0x58);
uint32_t masked = (field << 10) >> 10;
uint32_t stack_val = 0;
if (masked == 0) {
    FUN_001824ac(G_001ACE28, 0xd3, G_001ACE2C, 0);
    stack_val = 0;
} else {
    stack_val = field;
}
void* r4 = FUN_0047b274(arg0, &stack_val);
if (r4 == 0) {
    r4 = FUN_0017a570(0x88);
    if (r4 != 0) {
        r4 = FUN_001eaf28(r4, arg1);
    }
    FUN_00247980(arg0, r4);
} else {
    void** vt = *reinterpret_cast<void***>(r4);
    int32_t (*m38)(void*) = *reinterpret_cast<int32_t(**)(void*)>((uint8_t*)vt + 0x38);
    int32_t res = m38(r4);
    if (res != 0) {
        void* r4new = FUN_0017a570(0x88);
        if (r4new != 0) {
            r4new = FUN_001eaf28(r4new, arg1);
        }
        FUN_00247980(arg0, r4new);
        r4 = r4new;
    }
}
return r4;
}
