// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_0016b514(int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5) __asm__("Auto_0016b514");
extern "C" int32_t Auto_0016b514(int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5) {
uint32_t r1v = arg4;
uint32_t ipv = static_cast<uint32_t>(arg5);
static uint8_t tls[256];
uint8_t* tp = tls;
uint8_t* r4 = tp + 0x80;
uint32_t r6 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0016B568));
*reinterpret_cast<uint32_t*>(r4) = r6;
uint32_t* lr = reinterpret_cast<uint32_t*>(r4 + 4);
*lr = arg2;
*(lr + 1) = arg3;
*(lr + 2) = ipv;
uint32_t r2v = 0x0C | (ipv << 4);
*reinterpret_cast<uint32_t*>(r4 + 0x14) = r1v;
*reinterpret_cast<uint32_t*>(r4 + 0x10) = r2v;
int32_t r0 = svc_0x32(*arg0);
if (r0 < 0) return r0;
*arg1 = *reinterpret_cast<uint32_t*>(r4 + 8);
return *reinterpret_cast<int32_t*>(r4 + 4);
}
