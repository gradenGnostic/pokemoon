// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004a1744(void*, void*, uint32_t);
int32_t FUN_00100ea4(void*);
int32_t FUN_003bb498(void*, void*, uint32_t);
extern int8_t* g_004a0724;
extern "C" uint32_t Auto_004a06f8(int32_t arg0, int32_t* arg1) __asm__("Auto_004a06f8");
extern "C" uint32_t Auto_004a06f8(int32_t arg0, int32_t* arg1) {
uint8_t frame[0x18];
FUN_004a1744(reinterpret_cast<void*>(static_cast<uintptr_t>(arg0) + 0x10u), frame, 9);
int32_t r = FUN_00100ea4(frame);
if (r != 8) return 0;
int8_t* g = g_004a0724;
uint16_t v0 = *reinterpret_cast<uint16_t*>(frame + 6);
if (static_cast<int32_t>(g[0]) != v0) return 0;
uint16_t v1 = *reinterpret_cast<uint16_t*>(frame + 8);
if (static_cast<int32_t>(g[1]) != v1) return 0;
uint16_t v2 = *reinterpret_cast<uint16_t*>(frame + 0xa);
if (static_cast<int32_t>(g[2]) != v2) return 0;
int32_t ok = FUN_003bb498(frame + 0x14, frame + 0xc, 2);
if (ok == 0) return 0;
if (arg1 != 0) *arg1 = *reinterpret_cast<int32_t*>(frame + 0x14);
return 1;
}
