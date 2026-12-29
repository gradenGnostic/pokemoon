// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*FUN_VIRTUAL_FN)(void*);
extern const uintptr_t LIT_003DCBF8;
extern const uintptr_t LIT_003DCC00;
extern void* FUN_003f7e88(int32_t, uintptr_t);
extern uint32_t FUN_001de86c(uintptr_t, uintptr_t, int32_t, int32_t, uintptr_t, uintptr_t);
extern void* FUN_0017a570(uint32_t);
extern void FUN_00583910(void*, void*, uint32_t, uint32_t, uintptr_t);
extern uintptr_t FUN_003ffbdc(void);
extern uintptr_t FUN_003ded8c(void*);
extern uintptr_t FUN_003de8c8(void*, uintptr_t);
[[noreturn]] extern void FUN_00357688(uintptr_t);
extern "C" int32_t Auto_003dca88(void* arg0) __asm__("Auto_003dca88");
extern "C" int32_t Auto_003dca88(void* arg0) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
if (base[9] != 0 && base[0xb] != 0) {
    return 0;
}
base[9] = 1;
void* obj = FUN_003f7e88(1, LIT_003DCBF8);
*reinterpret_cast<uintptr_t*>(base + 0x390) = 0;
uint8_t* container = reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(base + 0x20));
uintptr_t begin = *reinterpret_cast<uintptr_t*>(container);
uintptr_t end = *reinterpret_cast<uintptr_t*>(container + 4);
if (begin != end) {
    uintptr_t cur = begin;
    do {
        uintptr_t* object = reinterpret_cast<uintptr_t*>(cur);
        uintptr_t* vtable = reinterpret_cast<uintptr_t*>(object[0]);
        FUN_VIRTUAL_FN fn = reinterpret_cast<FUN_VIRTUAL_FN>(vtable[0]);
        fn(object);
        cur += 0x2c;
    } while (cur != end);
    uintptr_t count = (end - begin) / 0x2c;
    uintptr_t current_end = *reinterpret_cast<uintptr_t*>(container + 4);
    *reinterpret_cast<uintptr_t*>(container + 4) = current_end - count * 0x2c;
}
uintptr_t f28 = *reinterpret_cast<uintptr_t*>(base + 0x28);
uintptr_t f394 = *reinterpret_cast<uintptr_t*>(base + 0x394);
uintptr_t f24 = *reinterpret_cast<uintptr_t*>(base + 0x24);
uint32_t ok = FUN_001de86c(f28, reinterpret_cast<uintptr_t>(obj), 0x19, 0x19, f394, f24);
if (ok != 0) {
    *reinterpret_cast<uintptr_t*>(base + 0x390) = reinterpret_cast<uintptr_t>(obj);
    void* alloc = FUN_0017a570(0x14);
    if (alloc != nullptr) {
        uint8_t* global = reinterpret_cast<uint8_t*>(LIT_003DCC00);
        uint32_t g0 = *reinterpret_cast<uint32_t*>(global + 0x10);
        uint32_t g1 = *reinterpret_cast<uint32_t*>(global + 0x14);
        FUN_00583910(alloc, base, g0, g1, reinterpret_cast<uintptr_t>(obj));
    }
    return 1;
}
if (obj != nullptr) {
    uintptr_t* object = reinterpret_cast<uintptr_t*>(obj);
    uintptr_t* vtable = reinterpret_cast<uintptr_t*>(object[0]);
    FUN_VIRTUAL_FN release = reinterpret_cast<FUN_VIRTUAL_FN>(vtable[1]);
    release(object);
}
base[9] = 0;
*reinterpret_cast<uintptr_t*>(base + 0x390) = 0;
uintptr_t msg = FUN_003ffbdc();
uintptr_t tmp[3];
FUN_003ded8c(tmp);
uintptr_t tmp_result = FUN_003de8c8(tmp, msg);
FUN_00357688(tmp_result);
}
