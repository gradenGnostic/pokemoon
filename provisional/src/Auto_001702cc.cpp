// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_001702cc(uint32_t* arg0) __asm__("Auto_001702cc");
extern "C" int32_t Auto_001702cc(uint32_t* arg0) {
uint8_t* r4 = get_thread_pointer(); r4 = r4 + 0x80u; *reinterpret_cast<uint32_t*>(r4) = 0x000C0000u; uint32_t* g = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(0x00170304)); int32_t res = svc_0x32(*g); if (res >= 0) { *arg0 = *reinterpret_cast<uint32_t*>(r4 + 0x0Cu); res = *reinterpret_cast<int32_t*>(r4 + 0x04u); } return res;
}
