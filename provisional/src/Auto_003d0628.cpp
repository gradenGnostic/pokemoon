// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_3D0A00(void*, uint32_t, uint32_t);
extern uint32_t sub_3D9A38(void*, void*, uint32_t);
extern uint32_t g_unknown_003D0760;
extern const uintptr_t kLiteralOffsetArg1;
extern const uint32_t kLiteralInitValue;
extern const uintptr_t kLiteralOffsetZeroField;
extern const uintptr_t kLiteralOffsetState;
extern "C" uint32_t Auto_003d0628(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN6NetLib10Validation17PokemonValidation17CheckPokemonASyncEPN4gfl24heap11CtrHeapBaseEj");
extern "C" uint32_t Auto_003d0628(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
auto load32 = [](const uint8_t* p) -> uint32_t {
    return static_cast<uint32_t>(p[0]) |
           (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) |
           (static_cast<uint32_t>(p[3]) << 24);
};
auto store32 = [](uint8_t* p, uint32_t v) {
    p[0] = static_cast<uint8_t>(v);
    p[1] = static_cast<uint8_t>(v >> 8);
    p[2] = static_cast<uint8_t>(v >> 16);
    p[3] = static_cast<uint8_t>(v >> 24);
};
if (self[8] == 0) {
    return 0u;
}
uint8_t* ctx = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(load32(self + 0x15fcu)));
if (ctx[5] != 0) {
    return 0u;
}
self[9] = 1;
store32(self + kLiteralOffsetArg1, arg1);
store32(self + 0x1600u, 0u);
store32(self + 0x1604u, kLiteralInitValue);
store32(self + 0x1608u, 0u);
store32(self + kLiteralOffsetZeroField, 0u);
self[0x2b10u] = 0;
store32(self + 0x2b14u, 0u);
store32(self + 0x2b18u, 0u);
for (uintptr_t i = 0; i < 0x1300u; ++i) self[0x160cu + i] = 0;
for (uintptr_t i = 0; i < 0x200u; ++i) self[0x2910u + i] = 0;
self[0x2b10u] = 1;
store32(self + 0x2b14u, load32(self + 0x13d0u));
store32(self + 0x2b18u, load32(self + 0x13d8u));
store32(self + 0x1600u, g_unknown_003D0760);
uint32_t result = sub_3D0A00(self, arg1, arg2);
store32(self + 0x13dcu, arg2);
store32(self + kLiteralOffsetState, 1u);
store32(self + kLiteralOffsetState + 0x4cu, 2u);
uint32_t prev_13d4 = load32(self + 0x13d4u);
store32(self + kLiteralOffsetState + 0x48u, prev_13d4);
store32(self + kLiteralOffsetState + 0x44u, result);
uint8_t* async_ctx = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(load32(self + 0x15fcu)));
return sub_3D9A38(async_ctx, self + 0x1600u, 0x4000u);
}
