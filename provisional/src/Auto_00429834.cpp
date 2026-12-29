// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_004298CC;
extern uint32_t g_004298D0;
extern uint32_t g_004298D4;
void* f_003f0bb8(void* arg0);
void* f_00105500(uint32_t arg0, void* arg1);
void* f_003f467c(void* arg0, void* arg1);
void* f_0045df78(void* arg0);
void* f_003f0c08(void* arg0, void* arg1);
extern "C" void* Auto_00429834(void* arg0, uint32_t arg1) __asm__("Auto_00429834");
extern "C" void* Auto_00429834(void* arg0, uint32_t arg1) {
void* r6 = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x20);
uint32_t r5 = g_004298CC;
void* obj = f_00105500(g_004298D0, f_003f0bb8(r6));
if (obj != 0) {
    uint8_t* o = (uint8_t*)f_003f467c(obj, f_003f0bb8(r6));
    o = (uint8_t*)f_0045df78((void*)(o + 0x18));
    uint32_t base = g_004298D4;
    *(uint32_t*)(o + 0x94) = 0;
    *(uint32_t*)(o + 0x00) = base + 0x24;
    o = o - 0x18;
    *(uint32_t*)(o + 0x00) = base;
    *(uint32_t*)(o + 0x4b0) = 0;
    o[0x4b4] = 0x0c;
    o[0x4b8] = 0;
    *(uint32_t*)(o + 0x4bc) = 0;
    *(uint32_t*)(o + 0x4c0) = 0;
    o[0x4c4] = 0;
    *(uint32_t*)(o + 0x4c8) = 0;
    obj = o;
}
void* ret = f_003f0c08(r6, obj);
*(uint32_t*)((uint8_t*)obj + 0xac) = r5;
return ret;
}
