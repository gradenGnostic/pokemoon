// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002a5b6c(void*);
void sub_002aa8b8(void*);
void* sub_002a1900(void*);
void sub_0030181c(void*);
extern "C" void Auto_002a7da4(void* arg0) __asm__("Auto_002a7da4");
extern "C" void Auto_002a7da4(void* arg0) {
void* r5 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg0) + 0xa4);
*reinterpret_cast<void**>(arg0) = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x002A7E0C))));
if (r5 != 0) {
    uint8_t b = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r5) + 0x7c);
    if ((b & 1) == 0) {
        typedef void (*Fn)(void*);
        Fn f0 = reinterpret_cast<Fn>(*reinterpret_cast<void**>(*reinterpret_cast<void**>(r5)));
        f0(r5);
        sub_002a5b6c(r5);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg0) + 0xa4) = 0;
    }
}
sub_002aa8b8(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(arg0) + 0xb8));
void* r = sub_002a1900(arg0);
sub_0030181c(r);
}
