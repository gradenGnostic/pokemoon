// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_0027db5c(uint8_t arg0, uint8_t arg1) __asm__("Auto_0027db5c");
extern "C" uint32_t Auto_0027db5c(uint8_t arg0, uint8_t arg1) {
void* tp = __builtin_thread_pointer();
uintptr_t tls = reinterpret_cast<uintptr_t>(tp);
*reinterpret_cast<volatile uint32_t*>(tls + 0x80) = *reinterpret_cast<const uint32_t*>(0x0027DB9C);
*reinterpret_cast<volatile uint8_t*>(tls + 0x84) = arg0;
*reinterpret_cast<volatile uint8_t*>(tls + 0x88) = arg1;
uintptr_t gp = *reinterpret_cast<const uintptr_t*>(0x0027DBA0);
uint32_t g = *reinterpret_cast<const uint32_t*>(gp);
int32_t res = svc(0x32, g, (uint32_t)arg1, 0, 0);
if (res >= 0) {
    return *reinterpret_cast<const volatile uint32_t*>(tls + 0x84);
}
return (uint32_t)res;
}
