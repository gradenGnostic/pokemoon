// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* FUN_00232050();
extern "C" uintptr_t FUN_001e12d4(uint8_t* env, uint32_t id);
extern "C" void FUN_0023704c(uint8_t* obj, uintptr_t value);
extern "C" void FUN_0017c760(uint8_t* obj);
extern "C" void FUN_00179524(uint8_t* out, uint8_t* a, uint8_t* b, uint8_t* c, uint8_t d, uint8_t* e, uintptr_t f);
extern "C" uintptr_t FUN_00483fb0(uint8_t* obj);
extern "C" void FUN_001e1964(uint8_t* env, uint32_t id, uint32_t value);
extern "C" void FUN_002300b8(uint8_t* obj);
extern "C" uint8_t* FUN_0017a570(uintptr_t size);
extern "C" void FUN_001b9c80(uint8_t* self, uint8_t* sub, uint8_t* obj);
extern "C" uintptr_t FUN_00240c90(uintptr_t* frame, uintptr_t* value);
extern "C" void FUN_001f9944(uint8_t* self, uintptr_t error);
extern uintptr_t LIT_001FA134;
extern uintptr_t LIT_001FA138;
extern uintptr_t LIT_001FA13C;
extern uint8_t DAT_001FA140[];
extern uintptr_t LIT_001FA144;
extern uintptr_t LIT_001FA148;
extern "C" void Auto_001f9fc8(void* arg0) __asm__("Auto_001f9fc8");
extern "C" void Auto_001f9fc8(void* arg0) {
uint8_t* const self = static_cast<uint8_t*>(arg0);
alignas(uintptr_t) uint8_t frame[0x20];
uintptr_t* frame_word = reinterpret_cast<uintptr_t*>(frame);
uintptr_t* frame_0x18 = reinterpret_cast<uintptr_t*>(frame + 0x18);
uint8_t* env = FUN_00232050();
uintptr_t env_field = *reinterpret_cast<uintptr_t*>(env + 0x10);
if (FUN_001e12d4(reinterpret_cast<uint8_t*>(env_field),
                *reinterpret_cast<uint32_t*>(self + 0x6c)) == 0) {
    *frame_0x18 = LIT_001FA144;
    uintptr_t error = FUN_00240c90(frame_word, frame_0x18);
    FUN_001f9944(self, error);
    return;
}
*reinterpret_cast<uint32_t*>(self + 0xe8) = 0;
uintptr_t end = *reinterpret_cast<uintptr_t*>(self + 0xf0);
uintptr_t begin = *reinterpret_cast<uintptr_t*>(self + 0xec);
if (begin != end) {
    *reinterpret_cast<uintptr_t*>(self + 0xf0) = begin;
}
*reinterpret_cast<uint8_t*>(self + 0xf8) = 0;
FUN_0023704c(self + 0xfc, LIT_001FA134);
uint32_t count = *reinterpret_cast<uint32_t*>(self + 0xe4);
*reinterpret_cast<uint32_t*>(self + 0xe4) = count + 1;
FUN_0017c760(self + 0x80);
uint8_t flag = *reinterpret_cast<uint8_t*>(self + 0x78);
uintptr_t value_104 = *reinterpret_cast<uintptr_t*>(self + 0x104);
uint8_t* local = frame + 0xc;
FUN_00179524(local, self + 0xe0, self + 0x80, self + 0x70,
              flag, self + 0x68, value_104);
if (FUN_00483fb0(local) == 0) {
    *frame_0x18 = LIT_001FA148;
    uintptr_t error = FUN_00240c90(frame_word, frame_0x18);
    FUN_001f9944(self, error);
    return;
}
env = FUN_00232050();
env_field = *reinterpret_cast<uintptr_t*>(env + 0x10);
FUN_001e1964(reinterpret_cast<uint8_t*>(env_field),
             *reinterpret_cast<uint32_t*>(self + 0x6c),
             *reinterpret_cast<uint32_t*>(self + 0xc4));
FUN_002300b8(self);
uint8_t* node = FUN_0017a570(0x10);
if (node != 0) {
    uint8_t* base = reinterpret_cast<uint8_t*>(LIT_001FA138);
    uintptr_t v38 = *reinterpret_cast<uintptr_t*>(base + 0x38);
    uintptr_t v3c = *reinterpret_cast<uintptr_t*>(base + 0x3c);
    *reinterpret_cast<uintptr_t*>(node + 4) = v38;
    *reinterpret_cast<uintptr_t*>(node + 0) = LIT_001FA13C;
    *reinterpret_cast<uintptr_t*>(node + 8) = v3c;
    *reinterpret_cast<uintptr_t*>(node + 12) =
        reinterpret_cast<uintptr_t>(DAT_001FA140);
}
FUN_001b9c80(self, self + 0x80, node);
}
