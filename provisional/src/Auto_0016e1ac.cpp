// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0016df70(void* arg0, uint32_t arg1);
extern "C" void Auto_0016e1ac(void* arg0, void* arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_0016e1ac");
extern "C" void Auto_0016e1ac(void* arg0, void* arg1, uint32_t arg2, uint32_t* arg3) {
uint32_t idx = *(uint8_t*)((uint8_t*)arg1 + 2); FUN_0016df70(arg0, idx); uint8_t* base = (uint8_t*)arg0; uint8_t* p = base + idx * 20; base[idx + 0x154] = 1; p[0x6A0] = (uint8_t)arg2; const uint32_t* tbl = (const uint32_t*)(uintptr_t)0x0016E240u; uint32_t* out = (uint32_t*)(p + 0x6A4); out[0] = (arg2 == 0) ? tbl[0] : arg3[0]; out[1] = (arg2 <= 1) ? tbl[1] : arg3[1]; out[2] = (arg2 <= 2) ? tbl[2] : arg3[2]; out[3] = (arg2 <= 3) ? tbl[3] : arg3[3]; *(uint32_t*)base = 0;
}
