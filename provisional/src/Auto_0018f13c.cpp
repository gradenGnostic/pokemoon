// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00179d28(uint8_t*, uint32_t, uint32_t);
void sub_00179480(void*, void*);
void sub_0018331c(uint8_t*);
extern "C" uint32_t Auto_0018f13c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0018f13c");
extern "C" uint32_t Auto_0018f13c(uint8_t* arg0, uint8_t* arg1) {
uint8_t* p0 = arg0;
uint8_t* p1 = arg1;
uint32_t v = *(uint16_t*)(p1 + 0x98);
if (v == *(uint16_t*)(p0 + 0x32)) {
    void* r4 = (void*)(uintptr_t)*(uint32_t*)(p1 + 0xac);
    void* r = sub_00179d28(p1, 0, 0);
    if (r != 0) {
        sub_00179480(r4, r);
    } else {
        uint32_t slot;
        sub_00179480(r4, (void*)&slot);
    }
    return 1;
}
if (v == *(uint16_t*)(p0 + 0x34)) {
    sub_0018331c(p1);
    return 1;
}
if (v == *(uint16_t*)(p0 + 0x36) || v == *(uint16_t*)(p0 + 0x38)) {
    return 1;
}
if (v == *(uint16_t*)(p0 + 0x3a)) {
    return 1;
}
return 0;
}
