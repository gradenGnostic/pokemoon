// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_001d964c(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void FUN_002305e0(void* arg0, void* arg1);
extern "C" void FUN_00230558(void* arg0);
extern "C" int32_t FUN_001d9604(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void* FUN_001b9e24(void* arg0, void* arg1);
extern "C" void* FUN_00240c90(void* arg0, void* arg1);
extern "C" void* FUN_00224294(void* arg0, int32_t arg1, void* arg2);
extern "C" void FUN_002300b8(void* arg0);
extern "C" void* FUN_0017a570(uint32_t arg0);
extern "C" void* FUN_001b9c80(void* arg0, void* arg1, void* arg2);
extern uint8_t* DAT_00224768_ptr;
extern uint32_t DAT_0022476c;
extern uint32_t DAT_00224770[];
extern uint8_t DAT_00224774_addr[];
extern uint32_t DAT_00224778;
extern uint8_t* DAT_0022477c;
extern "C" void* Auto_0022462c(void* arg0) __asm__("Auto_0022462c");
extern "C" void* Auto_0022462c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t stackbuf[28];
auto ld32 = [](const void* p) -> uint32_t { uint32_t v; __builtin_memcpy(&v, p, 4); return v; };
auto st32 = [](void* p, uint32_t v) -> void { __builtin_memcpy(p, &v, 4); };

if (*DAT_00224768_ptr != 0) {
    uint8_t* pF4 = (uint8_t*)(uintptr_t)ld32(self + 0xF4);
    uint32_t a1 = ld32(pF4);
    uint32_t a2 = ld32(self + 0xF0);
    FUN_001d964c(stackbuf, a1, a2);
    FUN_002305e0(self + 0xD8, stackbuf);
    FUN_00230558(stackbuf);
} else {
    uint8_t* p6C = (uint8_t*)(uintptr_t)ld32(self + 0x6C);
    uint8_t* pB = (uint8_t*)(uintptr_t)ld32(p6C + 0x20);
    uint32_t v0 = ld32(pB + 0x20);
    uint32_t v1 = ld32(pB + 0x24);
    st32(self + 0xD0, v0);
    st32(self + 0xD4, v1);

    uint8_t* pF4 = (uint8_t*)(uintptr_t)ld32(self + 0xF4);
    uint32_t a1 = ld32(pF4);
    uint32_t a2 = ld32(self + 0xF0);
    if (FUN_001d9604(self + 0x78, a1, a2) == 0) {
        st32(stackbuf + 0x0C, DAT_00224778);
        void* r = FUN_00240c90(stackbuf, stackbuf + 0x0C);
        return FUN_00224294(self, 3, r);
    }
}

uint32_t r5 = DAT_0022476c;
if (self[0x88] == 1) {
    FUN_002300b8(self);
    uint8_t* obj = (uint8_t*)FUN_0017a570(0x10);
    if (obj != 0) {
        st32(obj + 0x00, r5);
        st32(obj + 0x04, ld32(DAT_0022477c + 0x110));
        st32(obj + 0x08, ld32(DAT_0022477c + 0x114));
        st32(obj + 0x0C, (uint32_t)(uintptr_t)DAT_00224774_addr);
    }
    return FUN_001b9c80(self, self + 0x78, obj);
}

st32(stackbuf + 0x00, r5);
st32(stackbuf + 0x04, DAT_00224770[0]);
st32(stackbuf + 0x08, DAT_00224770[1]);
st32(stackbuf + 0x0C, (uint32_t)(uintptr_t)DAT_00224774_addr);
return FUN_001b9e24(self, stackbuf);
}
