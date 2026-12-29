// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_190d74(void*);
extern "C" void* Auto_0024122c(void* arg0) __asm__("Auto_0024122c");
extern "C" void* Auto_0024122c(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
void* outerBegin = *reinterpret_cast<void**>(self + 0);
void* outerEnd = *reinterpret_cast<void**>(self + 4);
uint8_t* o = static_cast<uint8_t*>(outerBegin);
while (o != static_cast<uint8_t*>(outerEnd)) {
    void* innerBegin = *reinterpret_cast<void**>(o + 0);
    void* innerEnd = *reinterpret_cast<void**>(o + 4);
    uint8_t* e = static_cast<uint8_t*>(innerBegin);
    while (e != static_cast<uint8_t*>(innerEnd)) {
        void** vtable = *reinterpret_cast<void***>(e);
        reinterpret_cast<void(*)(void*)>(vtable[0])(static_cast<void*>(e));
        e += 0x28;
    }
    sub_190d74(innerBegin);
    o += 0x0c;
}
sub_190d74(outerBegin);
return arg0;
}
