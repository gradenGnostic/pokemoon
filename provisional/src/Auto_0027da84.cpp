// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0027da84(uint8_t arg0) __asm__("Auto_0027da84");
extern "C" uint32_t Auto_0027da84(uint8_t arg0) {
uint8_t* tp = (uint8_t*)__builtin_thread_pointer(); *(uint32_t*)(tp + 0x80) = *(uint32_t*)(uintptr_t)0x0027DAB8; *(uint8_t*)(tp + 0x84) = arg0; uint32_t base = *(uint32_t*)(uintptr_t)0x0027DABC; uint32_t r0 = *(uint32_t*)(uintptr_t)base; int32_t res = svc_0x32(r0); if (res >= 0) return *(uint32_t*)(tp + 0x84); return (uint32_t)res;
}
