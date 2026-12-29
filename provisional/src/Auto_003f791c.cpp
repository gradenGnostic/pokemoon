// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_240cb0(void*);
void sub_240ce4(void*, void*);
void* sub_483fb0(void*);
extern "C" void Auto_003f791c(void* arg0, void* arg1) __asm__("Auto_003f791c");
extern "C" void Auto_003f791c(void* arg0, void* arg1) {
uint8_t local[28];
sub_240cb0(local);
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)(base + 0x128) = 0u;
*(base + 3) = 0u;
uint32_t* src = (uint32_t*)((uint8_t*)arg1 + 0x38);
uint32_t* dst = (uint32_t*)(local + 0xc);
dst[0] = src[0];
dst[1] = src[1];
dst[2] = src[2];
sub_240ce4(local, local + 0xc);
void* ptr = *(void**)(base + 0x1c0);
if (ptr != 0) {
    void* r0 = sub_483fb0(local);
    void** vt = *(void***)ptr;
    typedef void (*Fn)(void*, void*);
    ((Fn)vt[0])(ptr, r0);
}
}
