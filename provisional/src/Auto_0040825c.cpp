// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t tbl_0040825c[];
extern "C" uint32_t Auto_0040825c(int32_t arg0) __asm__("Auto_0040825c");
extern "C" uint32_t Auto_0040825c(int32_t arg0) {
uint8_t* t = tbl_0040825c;
void* p = *reinterpret_cast<void**>(t + arg0);
if (p == nullptr) {
    return 1;
}
void** vt = *reinterpret_cast<void***>(p);
void* fnptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 8);
auto fn = reinterpret_cast<uint32_t(*)(void*, uint32_t, uint32_t)>(fnptr);
return fn(p, static_cast<uint32_t>(arg0) + 0x5780, 0xc8);
}
