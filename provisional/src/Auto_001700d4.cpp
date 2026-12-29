// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_001700d4(uint8_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11) __asm__("Auto_001700d4");
extern "C" uint32_t Auto_001700d4(uint8_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11) {
uint8_t* tls = get_thread_pointer(); uint8_t* r4 = tls + 0x80u; *reinterpret_cast<uint32_t*>(r4) = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00170120)); *reinterpret_cast<uint8_t*>(r4 + 0x04u) = arg0; uint32_t* sl = reinterpret_cast<uint32_t*>(r4 + 0x10u); sl[0] = arg4; sl[1] = arg5; sl[2] = arg6; sl[3] = arg7; sl[4] = arg8; sl[5] = arg9; sl[6] = arg10; sl[7] = arg11; *reinterpret_cast<uint32_t*>(r4 + 0x08u) = arg2; *reinterpret_cast<uint32_t*>(r4 + 0x0Cu) = arg3; uint32_t* g = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(0x00170124)); int32_t res = svc_0x32(*g); if (res >= 0) { res = *reinterpret_cast<int32_t*>(r4 + 0x04u); } return static_cast<uint32_t>(res);
}
