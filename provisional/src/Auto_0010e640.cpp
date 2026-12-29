// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0010e640(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_0010e640");
extern "C" void Auto_0010e640(void* arg0, uint32_t arg1, void* arg2) {
uint32_t n = arg1;
if ((n & ~1u) != 0) ++n;
uint32_t bytes = n * 4u;
uint8_t* buf = new uint8_t[bytes];
reinterpret_cast<void (*)(void*, void*)>(arg2)(arg0, buf);
delete[] buf;
}
