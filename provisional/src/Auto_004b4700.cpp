// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void sub_10820c(uint32_t);
extern "C" void sub_169534(void*);
extern "C" void sub_30181c(void*);
extern "C" void Auto_004b4700(void* arg0) __asm__("Auto_004b4700");
extern "C" void Auto_004b4700(void* arg0) {
uint8_t* obj = (uint8_t*)arg0;
uint32_t* vptr = *(uint32_t**)obj;
int32_t offset = (int32_t)vptr[-3];
uint8_t* derived = obj + offset;
uint32_t* slot = (uint32_t*)(derived + 8);
uint32_t value = *slot;
if ((value & ~1u) != 0u) {
    if (value & 1u) sub_10820c(value);
    sub_169534((void*)(uintptr_t)(value & ~1u));
    *slot = 0u;
}
sub_30181c(derived);
}
