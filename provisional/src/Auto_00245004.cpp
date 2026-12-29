// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0017c9ac(void*);
void fn_001b036c(void*, void*);
void fn_0017c640(void*, uint32_t);
void fn_0017cad8(void*);
void fn_002300ac(void*, uint32_t);
void fn_001b0564(void*);
extern "C" void Auto_00245004(uint8_t* arg0) __asm__("Auto_00245004");
extern "C" void Auto_00245004(uint8_t* arg0) {
uint8_t* p78 = *reinterpret_cast<uint8_t**>(arg0 + 0x78);
*reinterpret_cast<void**>(arg0) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x006156ECu));
if (p78 != 0) {
    alignas(16) uint8_t local[0x60];
    fn_0017c9ac(local);
    fn_001b036c(arg0, local);
    fn_0017c640(local, 0xFFFFFFFFu);
    fn_0017cad8(local);
}

auto call_vslot1 = [](void* object) {
    typedef void (*VirtualFn)(void*);
    VirtualFn* vtable = *reinterpret_cast<VirtualFn**>(object);
    vtable[1](object);
};

auto release_field = [&](uintptr_t field_offset) {
    uint8_t* object = *reinterpret_cast<uint8_t**>(arg0 + field_offset);
    if (object == 0) {
        return;
    }
    uint8_t tag = object[0x22];
    if (tag != 5) {
        fn_002300ac(object, static_cast<uint32_t>(tag));
    }
    object = *reinterpret_cast<uint8_t**>(arg0 + field_offset);
    uint32_t count = __atomic_sub_fetch(reinterpret_cast<uint32_t*>(object + 4), 1u, __ATOMIC_RELAXED);
    if (count == 0 && object[8] == 0) {
        object[8] = 1;
        call_vslot1(object);
    }
    *reinterpret_cast<uint8_t**>(arg0 + field_offset) = 0;
};

uint8_t* p148 = *reinterpret_cast<uint8_t**>(arg0 + 0x148);
*reinterpret_cast<uint8_t**>(arg0 + 0x148) = 0;
if (p148 != 0) {
    call_vslot1(p148);
}

release_field(0x11c);
release_field(0x120);

uint8_t* p124 = *reinterpret_cast<uint8_t**>(arg0 + 0x124);
if (p124 != 0) {
    call_vslot1(p124);
}

uint8_t* p148_again = *reinterpret_cast<uint8_t**>(arg0 + 0x148);
if (p148_again != 0) {
    call_vslot1(p148_again);
}

fn_001b0564(arg0);
}
