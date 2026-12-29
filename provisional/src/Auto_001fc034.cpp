// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x232050(void*);
extern "C" uint32_t Auto_001fc034(void* arg0, uint32_t arg1) __asm__("Auto_001fc034");
extern "C" uint32_t Auto_001fc034(void* arg0, uint32_t arg1) {
void* r0 = fn_0x232050(arg0);
void* r5;
if (r0 != 0) {
    r5 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0) + 0xc)) + 0x50);
} else {
    r5 = reinterpret_cast<void*>(0x50);
}
void* vt = *reinterpret_cast<void**>(r5);
void (*f8)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 8);
f8(r5);
void* begin = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 8);
void* end = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 12);
void* cur = begin;
while (cur != end) {
    uint8_t b = *reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 4) + 4);
    if (b == static_cast<uint8_t>(arg1)) {
        void* vt2 = *reinterpret_cast<void**>(r5);
        void (*f12)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt2) + 0xc);
        f12(r5);
        return 1;
    }
    cur = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(cur) + 8);
}
void* vt3 = *reinterpret_cast<void**>(r5);
void (*f12b)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt3) + 0xc);
f12b(r5);
return 0;
}
