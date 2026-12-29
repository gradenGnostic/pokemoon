// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_00106464(void*, void*, uint32_t, void*);
extern "C" void FUN_00107750(uint32_t);
extern "C" uint32_t FUN_0010ef98(void*, void*);
extern "C" uint32_t DAT_00371c70;
extern "C" uint32_t DAT_00371c74;
extern "C" uint32_t DAT_00371c78;
extern "C" uint32_t DAT_00371c7c;
extern "C" uint32_t Auto_00371b7c(int32_t arg0) __asm__("Auto_00371b7c");
extern "C" uint32_t Auto_00371b7c(int32_t arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0));
if (*reinterpret_cast<uint32_t*>(self + 0x74) != 0u) {
    return 0u;
}
void* manager = *reinterpret_cast<void**>(self + 0x78);
uint32_t f0 = *reinterpret_cast<const uint32_t*>(self + 0x80);
uint32_t f1 = *reinterpret_cast<const uint32_t*>(self + 0x84);
alignas(4) uint8_t buf[0x34];
*reinterpret_cast<uint32_t*>(buf + 0x00) = *reinterpret_cast<const uint32_t*>(self + 0x50) + *reinterpret_cast<const uint32_t*>(self + 0x7c);
*reinterpret_cast<uint32_t*>(buf + 0x04) = f0;
*reinterpret_cast<uint32_t*>(buf + 0x08) = f1;
*reinterpret_cast<uint32_t*>(buf + 0x0c) = 0u;
*reinterpret_cast<void**>(buf + 0x14) = self;
*reinterpret_cast<uint32_t*>(buf + 0x20) = 4u;
*reinterpret_cast<uint32_t*>(buf + 0x24) = DAT_00371c74;
*reinterpret_cast<uint32_t*>(buf + 0x28) = DAT_00371c78;
*reinterpret_cast<uint32_t*>(buf + 0x2c) = DAT_00371c7c;
uint32_t r5 = FUN_00106464(manager, buf + 0x20, DAT_00371c70, buf + 0x14);
if (((r5 & 0x07e00000u) != 0x00600000u) && (r5 & 0x80000000u)) {
    FUN_00107750(r5);
}
if (r5 & 0x80000000u) {
    return 0u;
}
void* inner = *reinterpret_cast<void**>(manager);
uint32_t r0 = FUN_0010ef98(buf, inner);
if (r0 & 0x80000000u) {
    FUN_00107750(r0);
}
*reinterpret_cast<uint32_t*>(self + 0x70) = *reinterpret_cast<uint32_t*>(buf + 0x00);
if (*reinterpret_cast<uint32_t*>(self + 0x74) == 0u) {
    *reinterpret_cast<uint32_t*>(self + 0x74) = 1u;
}
return 1u;
}
