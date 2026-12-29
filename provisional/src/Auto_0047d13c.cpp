// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_0053e604(void* arg0, void* arg1);
extern void* sub_00190d9c(uint32_t size);
extern void sub_00178e58(void* arg0, void* arg1, uint16_t arg2);
extern void sub_00236e1c(void* arg0, uint32_t arg1);
extern void sub_0031f468(void* arg0, void* arg1, uint16_t arg2);
extern void sub_00190d74(void* arg0);
extern "C" void Auto_0047d13c(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_0047d13c");
extern "C" void Auto_0047d13c(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint32_t local = 0;
uint32_t r = sub_0053e604(arg1, (void*)&local);
uint32_t v = r;
if (r != 0) {
    v = *(uint32_t*)&local;
}
if (v == 0) {
    return;
}
uint32_t len = v + 1;
uint8_t* alloc = (uint8_t*)sub_00190d9c(len + 4);
uint8_t* data = alloc + 4;
*(uint32_t*)alloc = len;
uint16_t n = *(uint16_t*)&local;
sub_00178e58(arg1, (void*)data, n);
sub_00236e1c(arg2, (uint32_t)n + 1);
sub_0031f468((void*)data, *(void**)((uint8_t*)arg2 + 4), n);
sub_00190d74((void*)alloc);
return;
}
