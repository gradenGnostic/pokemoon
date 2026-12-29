// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_0016b328(int32_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t* arg3, uint32_t arg4) __asm__("Auto_0016b328");
extern "C" int32_t Auto_0016b328(int32_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t* arg3, uint32_t arg4) {
uint8_t* r5 = arg1;
uint8_t* r6 = arg2;
uint32_t* r7 = arg3;
uint32_t arg4v = arg4;
static uint8_t tls[256];
uint8_t* tp = tls;
uint8_t* r4 = tp + 0x80;
uint32_t r1 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0016B37C));
*reinterpret_cast<uint32_t*>(r4) = r1;
*reinterpret_cast<uint32_t*>(r4 + 4) = arg4v;
int32_t r0 = svc_0x32(*arg0);
if (r0 < 0) return r0;
*r5 = *reinterpret_cast<uint8_t*>(r4 + 8);
*r6 = *reinterpret_cast<uint8_t*>(r4 + 0x0C);
*r7 = *reinterpret_cast<uint32_t*>(r4 + 0x10);
*(r7 + 1) = *reinterpret_cast<uint32_t*>(r4 + 0x14);
return *reinterpret_cast<int32_t*>(r4 + 4);
}
