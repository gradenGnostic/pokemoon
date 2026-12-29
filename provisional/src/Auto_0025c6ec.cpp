// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_table_ptr;
void FUN_0017421c(void);
int32_t FUN_0010849c(void);
void FUN_00174348(void);
extern "C" int32_t Auto_0025c6ec(int32_t arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0025c6ec");
extern "C" int32_t Auto_0025c6ec(int32_t arg0, int32_t arg1, int32_t arg2) {
int32_t r5 = arg0;
int32_t r6 = arg1;
int32_t r4 = arg2;
FUN_0017421c();
int32_t cond = FUN_0010849c();
if (cond == 0) {
    FUN_00174348();
    return 0;
}
uint8_t* table = g_table_ptr;
uint16_t bits = *reinterpret_cast<uint16_t*>(table + r5);
uint32_t sel = bits & 1u;
uint32_t addend = sel * 3u;
uint8_t* p = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(r5 + (int32_t)(addend << 5) + (r6 << 2) + 0x1000));
uint8_t** slot = reinterpret_cast<uint8_t**>(p + 0xB4);
uint8_t* ip = *slot;
uint8_t* src = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(r4 - 2));
uint8_t* dst = ip + 2;
for (uint32_t i = 0; i < 4; ++i) {
    *reinterpret_cast<uint16_t*>(dst + 2) = *reinterpret_cast<uint16_t*>(src + 2);
    *reinterpret_cast<uint16_t*>(dst + 4) = *reinterpret_cast<uint16_t*>(src + 4);
    src += 4;
    dst += 4;
}
src = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(r4 + 0x0E));
dst = ip + 0x12;
for (uint32_t i = 0; i < 4; ++i) {
    *reinterpret_cast<uint16_t*>(dst + 2) = *reinterpret_cast<uint16_t*>(src + 2);
    *reinterpret_cast<uint16_t*>(dst + 4) = *reinterpret_cast<uint16_t*>(src + 4);
    src += 4;
    dst += 4;
}
src = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(r4 + 0x1E));
dst = ip + 0x22;
for (uint32_t i = 0; i < 4; ++i) {
    *reinterpret_cast<uint16_t*>(dst + 2) = *reinterpret_cast<uint16_t*>(src + 2);
    *reinterpret_cast<uint16_t*>(dst + 4) = *reinterpret_cast<uint16_t*>(src + 4);
    src += 4;
    dst += 4;
}
uint32_t v = *reinterpret_cast<uint32_t*>(ip);
v |= 0x0E000000u;
*reinterpret_cast<uint32_t*>(ip) = v;
FUN_00174348();
return 1;
}
