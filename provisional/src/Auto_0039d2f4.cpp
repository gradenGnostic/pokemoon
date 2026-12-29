// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004a54b4(void*);
void* FUN_004a5674(void*);
uint32_t FUN_0010f884(uint32_t*);
extern "C" uint32_t Auto_0039d2f4(uint32_t* arg0, uint32_t arg1) __asm__("Auto_0039d2f4");
extern "C" uint32_t Auto_0039d2f4(uint32_t* arg0, uint32_t arg1) {
uint32_t* o = (uint32_t*)arg0;
uint32_t idx = arg1;
uint32_t* p = (uint32_t*)((uint8_t*)o + idx * 4);
uint32_t* node = (uint32_t*)p[224];
if (node) {
    uint32_t* obj = (uint32_t*)o[62];
    void* src = FUN_004a54b4((void*)obj);
    uint32_t a = *reinterpret_cast<uint32_t const*>(src);
    uint32_t b = *reinterpret_cast<uint32_t const*>((uint8_t*)src + 4);
    uint32_t c = *reinterpret_cast<uint32_t const*>((uint8_t*)src + 8);
    obj = (uint32_t*)o[62];
    (void)FUN_004a5674((void*)obj);
    uint32_t* dst = (uint32_t*)((uint8_t*)node + 0x30);
    dst[0] = a;
    dst[1] = b;
    dst[2] = c;
    return FUN_0010f884(node);
}
return 0;
}
