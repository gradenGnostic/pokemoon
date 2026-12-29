// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_00107374(uint32_t arg0);
void* fn_00105500(void* arg0, void* arg1);
void* fn_00464e30(void* arg0, void* arg1);
void* fn_00317db8(void* arg0, void* arg1);
extern void* g_literal_004295EC;
extern "C" void Auto_00429578(void* arg0) __asm__("Auto_00429578");
extern "C" void Auto_00429578(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* r5 = fn_00107374(0xB);
void* r0 = fn_00105500(g_literal_004295EC, r5);
if (r0 != 0) {
    r0 = fn_00464e30(r0, r5);
}
*(void**)(self + 0x28) = r0;
r0 = fn_00105500((void*)(uintptr_t)0x10, r5);
if (r0 != 0) {
    r0 = fn_00317db8(r0, r5);
}
*(void**)(self + 0x2C) = r0;
r0 = fn_00105500((void*)(uintptr_t)0x10, r5);
if (r0 != 0) {
    r0 = fn_00317db8(r0, r5);
}
*(uint32_t*)(self + 8) = 0;
*(void**)(self + 0x30) = r0;
}
