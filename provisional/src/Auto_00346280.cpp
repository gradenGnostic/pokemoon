// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00105500(uint32_t size, void* ctx);
extern void* FUN_001762C4(void* obj);
extern void* FUN_00177814(void* obj, uint32_t value, void* arg);
extern void* FUN_00498960(void* self, int32_t arg);
extern void* FUN_003455C4(void* obj, void* p158, void* p15c);
extern void* FUN_003456A0(void* self, void* ctx, int32_t arg, void* obj);
extern "C" void* Auto_00346280(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_00346280");
extern "C" void* Auto_00346280(void* arg0, void* arg1, int32_t arg2) {
uint8_t* base = (uint8_t*)arg0;
if (*(void**)(base + 0x158) == 0) {
    void* alloc = FUN_00105500(0x1500u, arg1);
    if (alloc == 0) {
        *(void**)(base + 0x158) = 0;
    } else {
        void* tmp = FUN_001762C4(alloc);
        *(void**)(base + 0x158) = FUN_00177814(alloc, 0u, tmp);
    }
}
if (*(void**)(base + 0x15c) == 0) {
    void* obj = FUN_00105500(0x3cu, arg1);
    if (obj != 0) {
        uint32_t* p = (uint32_t*)obj;
        p[0] = 0u;
        p[1] = 0u;
        p[2] = 0u;
        p[3] = 0u;
        p[4] = 0u;
        p[5] = 0u;
        p[6] = 0u;
        p[7] = 0u;
        p[8] = 0u;
        p[9] = 0u;
        p[10] = 0u;
        p[11] = 0u;
        p[12] = 0u;
        p[13] = 0u;
        p[14] = 0u;
    }
    *(void**)(base + 0x15c) = obj;
}
void* r = FUN_00498960(arg0, arg2);
if (r != 0) {
    return r;
}
void* obj2 = FUN_00105500(0x1cu, arg1);
if (obj2 != 0) {
    obj2 = FUN_003455C4(obj2, *(void**)(base + 0x158), *(void**)(base + 0x15c));
}
return FUN_003456A0(arg0, arg1, arg2, obj2);
}
