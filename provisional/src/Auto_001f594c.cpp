// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_vtbl_001f5a20;
extern void* g_vtbl_001f5a24;
void* FUN_0023590c(void* arg0, void* arg1);
void* FUN_0017a574(uint32_t arg0, uint32_t arg1);
void* FUN_00232050(void* arg0);
void FUN_002451cc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, double arg4, void* arg5);
extern "C" void* Auto_001f594c(void* arg0, void* arg1, uint16_t arg2, uint16_t arg3, double arg4) __asm__("Auto_001f594c");
extern "C" void* Auto_001f594c(void* arg0, void* arg1, uint16_t arg2, uint16_t arg3, double arg4) {
double d = arg4;
uint8_t* self = (uint8_t*)FUN_0023590c(arg0, &d);
*(uint32_t*)(self + 0x128) = 0;
*(uint32_t*)(self + 0x12C) = 0;
*(uint32_t*)(self + 0x140) = 0;
*(uint32_t*)(self + 0x144) = 0;
*(void**)self = g_vtbl_001f5a20;
void* sub = 0;
if ((arg3 & 0x40u) != 0) {
    uint8_t* p = (uint8_t*)FUN_0017a574(0x28, 0);
    if (p != 0) {
        *(void**)p = g_vtbl_001f5a24;
        *(uint32_t*)(p + 4) = 0;
        *(uint32_t*)(p + 8) = 0;
        *(uint32_t*)(p + 12) = 0;
        *(uint32_t*)(p + 16) = 0;
        *(uint32_t*)(p + 20) = 0;
        *(uint32_t*)(p + 24) = 0;
        *(uint32_t*)(p + 28) = 0;
        *(void**)(p + 0x20) = FUN_00232050((void*)(p + 0x18));
        sub = p;
    }
}
FUN_002451cc(self, arg1, (uint32_t)arg2, (uint32_t)arg3, d, sub);
return self;
}
