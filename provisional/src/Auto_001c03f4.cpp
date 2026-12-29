// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001853a0(void* arg0);
void FUN_002488e0(void* dst, const void* src);
void FUN_001824ac(const void* msg, uint32_t line, const void* file, uint32_t a4);
void* FUN_001bb798(uint32_t arg0);
extern void* PTR_001C04F8;
extern void* PTR_001C04FC;
extern "C" void* Auto_001c03f4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001c03f4");
extern "C" void* Auto_001c03f4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* ctx = (uint8_t*)FUN_001853a0(arg0);
static const uint32_t offsets[] = {4u, 0x48u, 0x8Cu};
for (int i = 0; i < 3; ++i) {
    uint32_t val = *(uint32_t*)(self + 0x58);
    uint32_t tmp;
    if (((val << 10) >> 10) != 0u) {
        tmp = val;
    } else {
        FUN_001824ac(PTR_001C04FC, 0xD3u, PTR_001C04F8, 0u);
        tmp = 0u;
    }
    FUN_002488e0(ctx + offsets[i], &tmp);
}
*(uint16_t*)(self + 0x30) = (uint16_t)(*(uint16_t*)(self + 0x30) | 8u);
void* obj = FUN_001bb798(*(uint32_t*)(self + 0x58) >> 22);
typedef void* (*Fn)(void*, void*);
Fn fn = (Fn)*(void**)((uint8_t*)(*(void**)obj) + 0x14);
return fn(obj, arg0);
}
