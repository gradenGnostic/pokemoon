// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00144a04(void* arg0, uint32_t arg1, uint32_t* arg2, int32_t* arg3) __asm__("Auto_00144a04");
extern "C" uint32_t Auto_00144a04(void* arg0, uint32_t arg1, uint32_t* arg2, int32_t* arg3) {
if (arg0 == 0) return *reinterpret_cast<uint32_t*>(0x00144A38);
void* ip = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 4);
if (ip == 0) return *reinterpret_cast<uint32_t*>(0x00144A38);
return reinterpret_cast<uint32_t (*)(void*, void*, uint32_t, uint32_t*, int32_t*)>(static_cast<uintptr_t>(0x145008))(ip, arg0, arg1, arg2, arg3);
}
