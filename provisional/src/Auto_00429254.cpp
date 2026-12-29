// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_004292F4;
void* f_003f0bb8(void* arg0);
void* f_00105500(uint32_t arg0, void* arg1);
void* f_00421a70(void* arg0, void* arg1);
void* f_003f0c08(void* arg0, void* arg1);
extern "C" void* Auto_00429254(void* arg0, uint32_t arg1) __asm__("Auto_00429254");
extern "C" void* Auto_00429254(void* arg0, uint32_t arg1) {
void* r5 = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x20);
void* obj = f_00105500(0x50u, f_003f0bb8(r5));
if (obj != 0) {
    uint8_t* o = (uint8_t*)f_00421a70(obj, f_003f0bb8(r5));
    uint32_t base = g_004292F4;
    *(uint32_t*)(o + 0x00) = base;
    *(uint32_t*)(o + 0x18) = base + 0x2c;
    *(uint32_t*)(o + 0x20) = base + 0x38;
    *(uint32_t*)(o + 0x24) = 0;
    *(uint32_t*)(o + 0x28) = 0;
    *(uint32_t*)(o + 0x2c) = 0;
    *(uint32_t*)(o + 0x30) = 0;
    o[0x34] = 0;
    o[0x35] = 0;
    o[0x36] = 0;
    *(uint32_t*)(o + 0x3c) = 0;
    *(uint32_t*)(o + 0x38) = 0x47;
    *(uint32_t*)(o + 0x40) = 0;
    *(uint32_t*)(o + 0x44) = 0;
    *(uint32_t*)(o + 0x48) = 0;
    o[0x4c] = 0;
    obj = o;
}
return f_003f0c08(r5, obj);
}
