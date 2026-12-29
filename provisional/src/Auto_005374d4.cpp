// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00146c30(uint32_t *arg0, uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t *arg5, uint32_t arg6);
extern "C" uint32_t* Auto_005374d4(uint32_t* arg0, int32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4) __asm__("Auto_005374d4");
extern "C" uint32_t* Auto_005374d4(uint32_t* arg0, int32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4) {
uint8_t *self = reinterpret_cast<uint8_t *>(arg0);
if (arg1 == 0 || arg3 == 0 || arg4 == 0) {
    uint32_t *logArg = *reinterpret_cast<uint32_t **>(reinterpret_cast<uintptr_t>(0x005375E8u));
    uint32_t *v = *reinterpret_cast<uint32_t **>(reinterpret_cast<uintptr_t>(0x005375ECu));
    FUN_00146c30(*reinterpret_cast<uint32_t **>(self), v, 0u, 0u, 0x82u, logArg, 0x7Fu);
    return v;
}
if (*reinterpret_cast<int32_t *>(self + 8) != 3) {
    uint32_t *logArg = *reinterpret_cast<uint32_t **>(reinterpret_cast<uintptr_t>(0x005375E8u));
    uint32_t *v = *reinterpret_cast<uint32_t **>(reinterpret_cast<uintptr_t>(0x005375E4u));
    FUN_00146c30(*reinterpret_cast<uint32_t **>(self), v, 2u, 0u, 0x82u, logArg, 0x89u);
    return v;
}
uint8_t *node = *reinterpret_cast<uint8_t **>(self + 0x28);
if (node == 0) {
    uint32_t *logArg = *reinterpret_cast<uint32_t **>(reinterpret_cast<uintptr_t>(0x005375E8u));
    uint32_t *v = *reinterpret_cast<uint32_t **>(reinterpret_cast<uintptr_t>(0x005375F0u));
    FUN_00146c30(*reinterpret_cast<uint32_t **>(self), v, 4u, 0u, 0x82u, logArg, 0x93u);
    return v;
}
uint32_t *(*cb)(uint32_t *, int32_t, uint32_t, int32_t, int32_t) = *reinterpret_cast<uint32_t *(**)(uint32_t *, int32_t, uint32_t, int32_t, int32_t)>(node + 0x1c);
if (cb == 0) {
    uint32_t *logArg = *reinterpret_cast<uint32_t **>(reinterpret_cast<uintptr_t>(0x005375E8u));
    uint32_t *v = *reinterpret_cast<uint32_t **>(reinterpret_cast<uintptr_t>(0x005375F4u));
    FUN_00146c30(*reinterpret_cast<uint32_t **>(self), v, 5u, 0u, 0x82u, logArg, 0x9Du);
    return v;
}
return cb(arg0, arg1, arg2, arg3, arg4);
}
