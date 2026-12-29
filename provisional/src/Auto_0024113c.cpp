// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_190d74(void*);
extern "C" void* Auto_0024113c(void* arg0) __asm__("Auto_0024113c");
extern "C" void* Auto_0024113c(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
void* begin = *reinterpret_cast<void**>(self + 0);
void* end = *reinterpret_cast<void**>(self + 4);
uint8_t* e = static_cast<uint8_t*>(begin);
while (e != static_cast<uint8_t*>(end)) {
    void** vtable = *reinterpret_cast<void***>(e);
    reinterpret_cast<void(*)(void*)>(vtable[0])(static_cast<void*>(e));
    e += 0x30;
}
sub_190d74(begin);
return arg0;
}
