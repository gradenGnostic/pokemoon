// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00238d5c(void*);
extern uintptr_t FUN_004794c0(void*);
extern uint32_t FUN_004795c0(void*);
extern void FUN_0017acc8(void*, uint32_t);
extern void FUN_001b9e24(void*, void*);
extern uintptr_t LIT_002111c4;
extern uint8_t* LIT_002111c8;
extern uintptr_t LIT_002111d0[2];
extern uint8_t SYM_002111cc;
extern "C" void Auto_00211054(void* arg0) __asm__("Auto_00211054");
extern "C" void Auto_00211054(void* arg0) {
uint8_t* const a = static_cast<uint8_t*>(arg0);
uint8_t* const p = *reinterpret_cast<uint8_t**>(a + 0x70);
uintptr_t const key = *reinterpret_cast<uintptr_t*>(p + 0x10);
if (key != 0) {
    void* const v = FUN_00238d5c(p);
    if (v != 0) {
        uint8_t* const x = static_cast<uint8_t*>(FUN_00238d5c(v));
        uint8_t* const r5 = x + 0x4c;
        uint8_t* const r8 = r5 + 4;
        void** const vt = *reinterpret_cast<void***>(r8);
        reinterpret_cast<void (*)(void*)>(vt[2])(r8);
        uint8_t* const sentinel = *reinterpret_cast<uint8_t**>(r5 + 0x3c);
        uint8_t* node = *reinterpret_cast<uint8_t**>(sentinel);
        while (node != sentinel) {
            if (FUN_004794c0(node + 8) != key) {
                node = *reinterpret_cast<uint8_t**>(node);
                continue;
            }
            if ((FUN_004795c0(node + 8) & 2u) == 0u) {
                FUN_0017acc8(node + 8, 0u);
                node = *reinterpret_cast<uint8_t**>(node);
                continue;
            }
            uint8_t* const prev = *reinterpret_cast<uint8_t**>(node + 4);
            uint8_t* const next = *reinterpret_cast<uint8_t**>(node);
            uint8_t* const payload = node + 8;
            *reinterpret_cast<uint8_t**>(prev) = next;
            *reinterpret_cast<uint8_t**>(next + 4) = prev;
            uint32_t const count = *reinterpret_cast<uint32_t*>(r5 + 0x40);
            *reinterpret_cast<uint32_t*>(r5 + 0x40) = count - 1u;
            void** const obj_vt = *reinterpret_cast<void***>(payload);
            reinterpret_cast<void (*)(void*)>(obj_vt[0])(payload);
            *reinterpret_cast<uint8_t**>(node) = *reinterpret_cast<uint8_t**>(r5 + 0x30);
            *reinterpret_cast<uint8_t**>(r5 + 0x30) = node;
            node = next;
        }
        void** const vt2 = *reinterpret_cast<void***>(r8);
        reinterpret_cast<void (*)(void*)>(vt2[3])(r8);
    }
}
uint8_t* const p2 = *reinterpret_cast<uint8_t**>(a + 0x70);
uintptr_t words[4];
words[0] = LIT_002111c4;
uintptr_t const pending = *reinterpret_cast<uintptr_t*>(p2 + 0x24);
uintptr_t const cb = reinterpret_cast<uintptr_t>(&SYM_002111cc);
if (pending != 0) {
    *reinterpret_cast<uintptr_t*>(p2 + 0x24) = 0;
    *reinterpret_cast<uintptr_t*>(a + 0x74) = pending;
    uint8_t* const g = LIT_002111c8;
    words[1] = *reinterpret_cast<uintptr_t*>(g + 0x200);
    words[2] = *reinterpret_cast<uintptr_t*>(g + 0x204);
    words[3] = cb;
} else {
    words[1] = LIT_002111d0[0];
    words[2] = LIT_002111d0[1];
    words[3] = cb;
}
FUN_001b9e24(a, words);
}
