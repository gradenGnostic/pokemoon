// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_498FD8(void*, uint32_t, uint32_t);
extern void sub_2EC3AC(void*, uint32_t);
extern int32_t sub_498754(void*, uint32_t);
extern "C" int32_t Auto_004aed28(void* arg0, void* arg1, void* arg2) __asm__("_ZThn196_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase11OnKeyActionEPN4gfl22ui6ButtonEPNS3_12VectorDeviceES7_");
extern "C" int32_t Auto_004aed28(void* arg0, void* arg1, void* arg2) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0) - 0xc4;
void* vtbl0 = *reinterpret_cast<void* const*>(base);
void* fn0raw = *reinterpret_cast<void* const*>(reinterpret_cast<uint8_t*>(vtbl0) + 0x20);
if (reinterpret_cast<int32_t (*)(void*)>(fn0raw)(base) != 0) {
    return 0;
}
void* obj1 = *reinterpret_cast<void* const*>(base + 0xfc);
void* vtbl1 = *reinterpret_cast<void* const*>(obj1);
void* fn1raw = *reinterpret_cast<void* const*>(reinterpret_cast<uint8_t*>(vtbl1) + 0x20);
if (reinterpret_cast<int32_t (*)(void*)>(fn1raw)(obj1) != 0) {
    return 0;
}
if (sub_498FD8(arg1, 0x20u, 0u) != 0) {
    sub_2EC3AC(*reinterpret_cast<void* const*>(base + 0x10), 0u);
    return 0;
}
if (sub_498FD8(arg1, 0x40u, 0u) != 0) {
    sub_2EC3AC(*reinterpret_cast<void* const*>(base + 0x10), 1u);
    return 0;
}
if (sub_498FD8(arg1, 0x80u, 0u) != 0) {
    sub_2EC3AC(*reinterpret_cast<void* const*>(base + 0x10), 2u);
    return 0;
}
if (sub_498754(arg2, 1u) != 0) {
    sub_2EC3AC(*reinterpret_cast<void* const*>(base + 0x10), 3u);
    return 0;
}
if (sub_498754(arg2, 2u) != 0) {
    sub_2EC3AC(*reinterpret_cast<void* const*>(base + 0x10), 4u);
    return 0;
}
return 1;
}
