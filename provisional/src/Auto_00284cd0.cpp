// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00284cd0(int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00284cd0");
extern "C" int32_t Auto_00284cd0(int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
static thread_local uint8_t tls[512];
uint8_t* base = tls;
uint32_t* r4 = (uint32_t*)(base + 0x80);
uint32_t cnst = *(const uint32_t*)(uintptr_t)0x00284D18ULL;
*r4 = cnst;
*(uint32_t*)((uint8_t*)r4 + 0x0C) = arg4;
*(uint32_t*)((uint8_t*)r4 + 0x10) = 0x20;
*(uint32_t*)((uint8_t*)r4 + 0x04) = arg2;
*(uint32_t*)((uint8_t*)r4 + 0x08) = arg3;
uint32_t ignored = (uint32_t)*arg0;
(void)ignored;
int32_t svc = 0;
if (svc < 0) return svc;
*arg1 = *(uint32_t*)((uint8_t*)r4 + 0x08);
return (int32_t)*(uint32_t*)((uint8_t*)r4 + 0x04);
}
