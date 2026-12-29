// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00483f30(void*, void*);
void FUN_0024400c(void*);
void FUN_00244280(void*);
void FUN_0024448c(void*, void*);
void FUN_00243e1c(void*, void*, uint32_t, uint32_t);
void FUN_00244344(void*);
void* FUN_00240c90(void*);
void FUN_00240ce4(void*, void*);
void FUN_002300ac(void*);
extern "C" void Auto_0021180c(void* arg0) __asm__("Auto_0021180c");
extern "C" void Auto_0021180c(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);

void* obj = *reinterpret_cast<void**>(self + 0x2B8);
if (obj != 0) {
    uint32_t* ref = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(obj) + 4);
    uint32_t newRef = __atomic_sub_fetch(ref, 1U, __ATOMIC_SEQ_CST);
    if (newRef == 0U) {
        uint8_t* objBytes = static_cast<uint8_t*>(obj);
        if (objBytes[8] == 0U) {
            objBytes[8] = 1U;
            void* vtable = *reinterpret_cast<void**>(obj);
            typedef void (*ObjFn)(void*);
            ObjFn objFn = reinterpret_cast<ObjFn>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vtable) + 4));
            objFn(obj);
        }
    }
    *reinterpret_cast<void**>(self + 0x2B8) = 0;
}

uint8_t local[0x20] = {};
uint8_t* sp = local;
local[0x18] = 1U;

if (FUN_00483f30(self + 0x228, local + 0x18) != 0) {
    void* objC0 = *reinterpret_cast<void**>(self + 0xC0);
    FUN_0024400c(objC0);

    void* vC0 = *reinterpret_cast<void**>(self + 0xC0);
    uint32_t vC4 = *reinterpret_cast<uint32_t*>(self + 0xC4);

    FUN_00244280(sp);
    FUN_0024448c(vC0, sp);

    bool failed = true;
    if (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(vC0) + 4) == 0U) {
        FUN_00243e1c(sp, sp + 0x1C, 4U, 1U);
        if (*reinterpret_cast<uint8_t*>(sp + 4) == 0U &&
            *reinterpret_cast<uint32_t*>(sp + 0x1C) == vC4 + 1U) {
            FUN_00244344(sp);
            failed = false;
        }
    }
    if (failed) {
        FUN_00244344(sp);
        *reinterpret_cast<uint32_t*>(sp + 0x0C) =
            *reinterpret_cast<const uint32_t*>(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0021195CU)));
        void* tmp = FUN_00240c90(sp);
        FUN_00240ce4(self + 0x228, tmp);
    }
}

void* obj2 = *reinterpret_cast<void**>(self + 0x1A0);
if (obj2 != 0) {
    void* vtable2 = *reinterpret_cast<void**>(obj2);
    typedef void (*Obj2Fn)(void*, void*);
    void* fn2 = *reinterpret_cast<void**>(static_cast<uint8_t*>(vtable2) + 0x8C);
    void* arg2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(self + 0xB8)) + 0x34U);
    reinterpret_cast<Obj2Fn>(fn2)(obj2, arg2);
}

*reinterpret_cast<uint8_t*>(self + 0x3A) = 5U;
FUN_002300ac(self);
}
