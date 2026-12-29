// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002a5b6c(void*);
void sub_002aa8b8(void*);
void sub_002a1900(void*);
extern "C" void Auto_002a7e10(void* arg0) __asm__("Auto_002a7e10");
extern "C" void Auto_002a7e10(void* arg0) {
*(uint32_t*)arg0 = *(uint32_t*)0x002A7E6C;
void* member = *(void**)((uint8_t*)arg0 + 0xa4);
if (member != 0) {
    uint8_t flag = *(uint8_t*)((uint8_t*)member + 0x7c);
    if ((flag & 1) == 0) {
        void** vt = *(void***)member;
        ((void(*)(void*))vt[0])(member);
        sub_002a5b6c(member);
        *(void**)((uint8_t*)arg0 + 0xa4) = 0;
    }
}
sub_002aa8b8((void*)((uint8_t*)arg0 + 0xb8));
sub_002a1900(arg0);
}
