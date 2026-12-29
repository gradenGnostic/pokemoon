// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_003fd580[];
extern const char STR_003fd584[];
extern uint8_t DAT_003fd588[];
void* FUN_003f7e88(int32_t arg0, const void* arg1);
void FUN_003fdc8c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6);
void FUN_003fca78(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4);
void* FUN_00236ed4(void* arg0, const char* arg1);
int32_t FUN_002132b0(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4, void* arg5);
void FUN_00236f84(void* arg0);
void* FUN_0017a570(uint32_t arg0);
void* FUN_00583990(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, void* arg4);
void* FUN_003ffbdc(void* arg0);
void* FUN_00240c5c(void* arg0, const void* arg1);
extern "C" int32_t Auto_003fd408(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6) __asm__("Auto_003fd408");
extern "C" int32_t Auto_003fd408(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6) {
uint8_t* self = (uint8_t*)arg0;
auto load_u32 = [](const void* base, uint32_t off) -> uint32_t {
    const uint8_t* p = (const uint8_t*)base + off;
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto store_u32 = [](void* base, uint32_t off, uint32_t v) -> void {
    uint8_t* p = (uint8_t*)base + off;
    p[0] = (uint8_t)(v & 0xFF);
    p[1] = (uint8_t)((v >> 8) & 0xFF);
    p[2] = (uint8_t)((v >> 16) & 0xFF);
    p[3] = (uint8_t)((v >> 24) & 0xFF);
};
auto load_ptr32 = [&](const void* base, uint32_t off) -> void* {
    return (void*)(uintptr_t)load_u32(base, off);
};
auto store_ptr32 = [&](void* base, uint32_t off, void* val) -> void {
    uintptr_t v = (uintptr_t)val;
    uint8_t* p = (uint8_t*)base + off;
    p[0] = (uint8_t)(v & 0xFF);
    p[1] = (uint8_t)((v >> 8) & 0xFF);
    p[2] = (uint8_t)((v >> 16) & 0xFF);
    p[3] = (uint8_t)((v >> 24) & 0xFF);
};
if (self[5] != 0) {
    return 0;
}
if (load_u32(self, 0x2C) == 0) {
    return 0;
}
self[5] = 1;
store_u32(self, 0x28, 0);
void* r5 = FUN_003f7e88(1, (const void*)DAT_003fd580);
store_u32(self, 0x10, arg2);
FUN_003fdc8c(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
FUN_003fca78(arg0, arg1, arg2, arg3, arg4);
uint8_t tmp[16] = {};
void* s = FUN_00236ed4((void*)tmp, STR_003fd584);
int32_t ok = FUN_002132b0(load_ptr32(self, 0x2C), r5, load_ptr32(self, 0x34), load_ptr32(self, 0x40), load_ptr32(self, 0x44), s);
FUN_00236f84((void*)tmp);
if (ok != 0) {
    store_ptr32(self, 0x28, r5);
    self[0x55] = 0;
    void* obj = FUN_0017a570(0x14);
    if (obj != 0) {
        uint32_t v2 = load_u32(DAT_003fd588, 0x18);
        uint32_t v3 = load_u32(DAT_003fd588, 0x1C);
        FUN_00583990(obj, arg0, v2, v3, r5);
    }
    return 1;
}
void* p14 = load_ptr32(self, 0x14);
if (p14 != 0) {
    void* v = FUN_003ffbdc(p14);
    uint8_t local_c = 0;
    uint8_t local_obj[12] = {};
    FUN_00240c5c((void*)local_obj, (const void*)&local_c);
    void* p14b = load_ptr32(self, 0x14);
    void* vt = load_ptr32(p14b, 0);
    typedef void (*VFn)(void*, void*, void*);
    VFn fn = (VFn)(uintptr_t)load_u32(vt, 0x20);
    fn(p14b, (void*)local_obj, v);
}
self[5] = 0;
store_u32(self, 0x28, 0);
if (r5 != 0) {
    void* vt5 = load_ptr32(r5, 0);
    typedef void (*DelFn)(void*);
    DelFn delfn = (DelFn)(uintptr_t)load_u32(vt5, 4);
    delfn(r5);
}
return 0;
}
