// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_4a3220(void*);
extern "C" void* FUN_3443b8(void*, const uint8_t*, uint32_t);
extern "C" void* FUN_105500(uint32_t, uintptr_t);
extern "C" void* FUN_10f0b4(void*, void*);
extern "C" void FUN_35ab10(void*, void*);
extern "C" void* FUN_3577a8(void);
extern "C" void* FUN_344740(void*, void*, const uint8_t*, uint32_t, uint32_t);
extern "C" void FUN_344888(void*, void*, uint32_t);
extern "C" uintptr_t FUN_107374(uint32_t);
extern "C" void* FUN_1089d0(uintptr_t, uint32_t);
extern "C" int32_t FUN_1074bc(uint32_t, uint32_t, uint32_t);
extern "C" const uint8_t DAT_002d4504[];
extern "C" const uint8_t DAT_002d4510[];
extern "C" int32_t Auto_002d43ac(void* arg0, void* arg1) __asm__("Auto_002d43ac");
extern "C" int32_t Auto_002d43ac(void* arg0, void* arg1) {
uint8_t* const self = static_cast<uint8_t*>(arg0);
uint8_t* const other = static_cast<uint8_t*>(arg1);

const uintptr_t owner = *reinterpret_cast<const uintptr_t*>(self + 0x1c);
const uintptr_t helper_struct = *reinterpret_cast<const uintptr_t*>(other + 0x14);

void* const lookup = FUN_4a3220(arg1);
void* const made = FUN_3443b8(lookup, DAT_002d4504, 0u);

const uintptr_t alloc_param = *reinterpret_cast<const uintptr_t*>(
    reinterpret_cast<const uint8_t*>(helper_struct) + 4);
void* const raw = FUN_105500(0x2cu, alloc_param);
void* object_ptr = raw;
if (raw != nullptr) {
    object_ptr = FUN_10f0b4(raw, reinterpret_cast<void*>(owner));
}

uint8_t* const obj = static_cast<uint8_t*>(object_ptr);
*reinterpret_cast<uintptr_t*>(obj + 0x1c) = helper_struct;
*reinterpret_cast<uintptr_t*>(obj + 0x10) = reinterpret_cast<uintptr_t>(made);
FUN_35ab10(reinterpret_cast<void*>(helper_struct), obj);
*reinterpret_cast<uintptr_t*>(self + 0x18) = reinterpret_cast<uintptr_t>(obj);

void* const ctx = FUN_3577a8();
void* const lookup2 = FUN_4a3220(arg1);
void* const inserted = FUN_344740(ctx, lookup2, DAT_002d4510, 0u, 1u);
FUN_344888(ctx, inserted, 1u);

uint8_t* const current = reinterpret_cast<uint8_t*>(
    *reinterpret_cast<const uintptr_t*>(self + 0x18));
const uintptr_t setup = FUN_107374(9u);
if (*reinterpret_cast<const uintptr_t*>(current + 0x14) == 0u) {
    void* const array = FUN_1089d0(setup, 4u);
    *reinterpret_cast<uintptr_t*>(current + 0x14) = reinterpret_cast<uintptr_t>(array);
    *reinterpret_cast<uint32_t*>(current + 0x18) = 1u;
}

uint8_t* const target = reinterpret_cast<uint8_t*>(
    *reinterpret_cast<const uintptr_t*>(self + 0x18));
uint32_t count = *reinterpret_cast<const uint32_t*>(target + 0x18);
if (count == 0u) {
    FUN_1074bc(0u, 0u, 0u);
}
count = *reinterpret_cast<const uint32_t*>(target + 0x18);
if (count == 0u) {
    return FUN_1074bc(0u, 0u, 0u);
}

const uintptr_t slots_word = *reinterpret_cast<const uintptr_t*>(target + 0x14);
uintptr_t* const slots = reinterpret_cast<uintptr_t*>(slots_word);
uint32_t index = 0u;
while (index < count) {
    if (slots[index] == 0u) {
        slots[index] = reinterpret_cast<uintptr_t>(inserted);
        return static_cast<int32_t>(index);
    }
    ++index;
}
return FUN_1074bc(0u, 0u, 0u);
}
