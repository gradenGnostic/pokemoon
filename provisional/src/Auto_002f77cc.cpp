// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00357cd8(void* arg0);
void FUN_002e6ea0(void* arg0);
void* FUN_003c23f4(void* arg0);
void FUN_0030181c(void* arg0);
void FUN_002e7dec(void* arg0);
void FUN_002e7818(void* arg0);
extern "C" uint32_t Auto_002f77cc(void* arg0) __asm__("Auto_002f77cc");
extern "C" uint32_t Auto_002f77cc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* p = *(void**)(self + 0xB8);
if (p != (void*)0) {
    FUN_00357cd8(p);
    *(void**)(self + 0xB8) = (void*)0;
}
*(uint32_t*)(self + 0xA4) = 0;
FUN_002e6ea0(arg0);
p = *(void**)(self + 0xDC);
if (p != (void*)0) {
    void* r = FUN_003c23f4(p);
    FUN_0030181c(r);
    *(void**)(self + 0xDC) = (void*)0;
}
FUN_002e7dec(arg0);
FUN_002e7818(arg0);
*(uint32_t*)(self + 0x14) = 0;
{
    void* obj = *(void**)(self + 0xC8);
    if (obj != (void*)0) {
        uint32_t (*fn)(void*) = *(uint32_t (**)(void*))((uint8_t*)(*(void**)obj) + 0x20);
        uint32_t ret = fn(obj);
        *(void**)(self + 0xC8) = (void*)0;
        return ret;
    }
}
return 0;
}
