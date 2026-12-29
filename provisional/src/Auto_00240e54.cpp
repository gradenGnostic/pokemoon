// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00190d74(void*);
extern "C" int32_t* Auto_00240e54(int32_t* arg0) __asm__("Auto_00240e54");
extern "C" int32_t* Auto_00240e54(int32_t* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint8_t* start = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(self + 0)));
uint8_t* cur = start;
uint8_t* end = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(self + 4)));
while (cur != end) {
    uint8_t* vtable = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(cur)));
    reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(vtable)))(cur);
    cur += 0x38;
}
FUN_00190d74(start);
return arg0;
}
