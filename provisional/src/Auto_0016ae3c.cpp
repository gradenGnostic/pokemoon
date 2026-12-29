// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0016ae3c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint8_t arg10) __asm__("Auto_0016ae3c");
extern "C" uint32_t Auto_0016ae3c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint8_t arg10) {
uint32_t r5 = static_cast<uint32_t>(arg4);
uint32_t r6 = arg5;
uint32_t r7 = arg6;
uint32_t r8 = arg7;
uint32_t sb = arg8;
uint32_t ip = arg9;
static uint8_t tls[256];
uint8_t* tp = tls;
uint8_t* r4 = tp + 0x80;
uint32_t sl = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0016AE90));
*reinterpret_cast<uint32_t*>(r4) = sl;
uint32_t* lr = reinterpret_cast<uint32_t*>(r4 + 4);
*lr = arg1;
*(lr + 1) = arg2;
*(lr + 2) = r5;
*(lr + 3) = r6;
*(lr + 4) = r7;
*(lr + 5) = r8;
*(lr + 6) = sb;
*(lr + 7) = ip;
*reinterpret_cast<uint8_t*>(r4 + 0x24) = arg10;
uint32_t r1 = (r5 << 14) | 2;
uint32_t* sl2 = reinterpret_cast<uint32_t*>(r4 + 0x28);
*sl2 = r1;
*(sl2 + 1) = arg3;
int32_t r0 = svc_0x32(*arg0);
if (r0 >= 0) r0 = *reinterpret_cast<int32_t*>(r4 + 4);
return static_cast<uint32_t>(r0);
}
