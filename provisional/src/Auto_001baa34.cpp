// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*MethodPtr)(void*);
extern void FUN_002feaa8(void*);
extern const uintptr_t LIT_001BAB74;
extern const uintptr_t LIT_001BAB78;
extern "C" int32_t* Auto_001baa34(int32_t* arg0) __asm__("Auto_001baa34");
extern "C" int32_t* Auto_001baa34(int32_t* arg0) {
uint8_t* const self = reinterpret_cast<uint8_t*>(arg0);
uint8_t* const sub = self + 4;
uint8_t* vtbl = *reinterpret_cast<uint8_t**>(sub);
MethodPtr fn = *reinterpret_cast<MethodPtr*>(vtbl + 8);
fn(sub);

uint8_t* a = 0;
for (;;) {
    a = *reinterpret_cast<uint8_t**>(self);
    if (*reinterpret_cast<uint32_t*>(a + 0x18) == 0u) {
        break;
    }

    uint8_t* begin = *reinterpret_cast<uint8_t**>(a + 4);
    uint32_t index = *reinterpret_cast<uint32_t*>(a + 0x14);
    uint8_t* elem = *reinterpret_cast<uint8_t**>(begin + static_cast<uintptr_t>(index) * sizeof(uint8_t*));
    if (elem != 0) {
        uint8_t* elem_vtbl = *reinterpret_cast<uint8_t**>(elem);
        MethodPtr elem_fn = *reinterpret_cast<MethodPtr*>(elem_vtbl + 4);
        elem_fn(elem);
    }

    a = *reinterpret_cast<uint8_t**>(self);
    uint32_t next = *reinterpret_cast<uint32_t*>(a + 0x14) + 1u;
    *reinterpret_cast<uint32_t*>(a + 0x14) = next;
    uint32_t limit = *reinterpret_cast<uint32_t*>(a + 0x1c);
    *reinterpret_cast<uint32_t*>(a + 0x14) = next % limit;
    *reinterpret_cast<uint32_t*>(a + 0x18) -= 1u;
}

if (a != 0) {
    uint8_t* begin = *reinterpret_cast<uint8_t**>(a + 4);
    if (begin != 0) {
        uint8_t* block = begin - 8;
        MethodPtr deleter = *reinterpret_cast<MethodPtr*>(block);
        if (deleter != 0) {
            deleter(block);
        } else {
            FUN_002feaa8(block);
        }
    }
    if (a != 0) {
        uint8_t* block = a - 8;
        MethodPtr deleter = *reinterpret_cast<MethodPtr*>(block);
        if (deleter != 0) {
            deleter(block);
        } else {
            FUN_002feaa8(block);
        }
    }
}

*reinterpret_cast<uint8_t**>(self) = 0;
uint8_t* vtbl2 = *reinterpret_cast<uint8_t**>(sub);
MethodPtr fn2 = *reinterpret_cast<MethodPtr*>(vtbl2 + 0xc);
fn2(sub);

*reinterpret_cast<uintptr_t*>(self + 4) = LIT_001BAB74;
*reinterpret_cast<uintptr_t*>(self + 8) = LIT_001BAB78;
return arg0;
}
