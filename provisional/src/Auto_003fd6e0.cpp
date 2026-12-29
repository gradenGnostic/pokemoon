// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t LIT_003fd840;
extern const uint32_t LIT_003fd844;
extern const uint32_t LIT_003fd848;
void* FUN_003f7e88(uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_0058abfc(uint32_t);
void FUN_003fca78(void*, uint32_t, uint32_t, uint32_t, float);
uint32_t FUN_00213370(uint32_t, void*, uint32_t, void*, uint32_t);
void* FUN_0017a570(uint32_t);
void FUN_00583990(void*, void*, uint32_t, uint32_t, void*);
uint32_t FUN_003ffbdc(void*);
void FUN_00240c5c(void*, void*);
extern "C" uint32_t Auto_003fd6e0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_003fd6e0");
extern "C" uint32_t Auto_003fd6e0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
if (*reinterpret_cast<uint8_t*>(self + 5) != 0u) {
    return 0u;
}
if (*reinterpret_cast<uint32_t*>(self + 0x2c) == 0u) {
    return 0u;
}
*reinterpret_cast<uint8_t*>(self + 5) = 1u;
*reinterpret_cast<uint32_t*>(self + 0x28) = 0u;

alignas(4) uint8_t local[0x24];
*reinterpret_cast<uint32_t*>(local + 0x08) = LIT_003fd840;
*reinterpret_cast<uint8_t*>(local + 0x0c) = 0u;
*reinterpret_cast<uint32_t*>(local + 0x10) = 0u;
*reinterpret_cast<uint32_t*>(local + 0x14) = 0x14u;

void* r5 = FUN_003f7e88(1u, LIT_003fd844, arg2, arg3);
FUN_0058abfc(*reinterpret_cast<uint32_t*>(self + 0x30));
*reinterpret_cast<uint32_t*>(self + 0x10) = arg2;
*reinterpret_cast<uint32_t*>(self + 0x08) = 0u;
*reinterpret_cast<float*>(local) = arg4;
FUN_003fca78(arg0, arg1, arg2, arg3, arg4);

uint32_t status = FUN_00213370(
    *reinterpret_cast<uint32_t*>(self + 0x2c),
    r5,
    *reinterpret_cast<uint32_t*>(self + 0x3c),
    local + 0x08,
    *reinterpret_cast<uint32_t*>(self + 0x30));

if (status != 0u) {
    *reinterpret_cast<uint32_t*>(self + 0x28) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r5));
    void* new_obj = FUN_0017a570(0x14u);
    if (new_obj != 0) {
        uint8_t* lit3 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(LIT_003fd848));
        uint32_t a = *reinterpret_cast<uint32_t*>(lit3 + 0x20);
        uint32_t b = *reinterpret_cast<uint32_t*>(lit3 + 0x24);
        FUN_00583990(new_obj, arg0, a, b, r5);
    }
    return 1u;
}

uint32_t f14 = *reinterpret_cast<uint32_t*>(self + 0x14);
if (f14 != 0u) {
    uint32_t r6 = FUN_003ffbdc(reinterpret_cast<void*>(static_cast<uintptr_t>(f14)));
    *reinterpret_cast<uint8_t*>(local) = 0u;
    FUN_00240c5c(local + 0x18, local);

    uint32_t obj_word = *reinterpret_cast<uint32_t*>(self + 0x14);
    uint8_t* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj_word));
    uint8_t* vtbl = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(obj)));
    uint32_t fn_addr = *reinterpret_cast<uint32_t*>(vtbl + 0x20);
    typedef void (*VFunc3)(void*, void*, uint32_t);
    VFunc3 vfn = reinterpret_cast<VFunc3>(static_cast<uintptr_t>(fn_addr));
    vfn(reinterpret_cast<void*>(obj), reinterpret_cast<void*>(local + 0x18), r6);
}

*reinterpret_cast<uint8_t*>(self + 5) = 0u;
*reinterpret_cast<uint32_t*>(self + 0x28) = 0u;
if (r5 != 0) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(r5);
    uint8_t* vtbl = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(obj)));
    uint32_t fn_addr = *reinterpret_cast<uint32_t*>(vtbl + 4);
    typedef void (*VFunc1)(void*);
    VFunc1 vfn = reinterpret_cast<VFunc1>(static_cast<uintptr_t>(fn_addr));
    vfn(reinterpret_cast<void*>(obj));
}
return 0u;
}
