// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001a53d4;
void FUN_0055f418(void*, void*, void*, void*);
void FUN_00190d74(void*);
extern "C" void* Auto_001a5340(void* arg0) __asm__("Auto_001a5340");
extern "C" void* Auto_001a5340(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(void**)base = DAT_001a53d4;
uint8_t* self = base + 8;
uint8_t* p = *(uint8_t**)(self + 0x10);
if (p != 0) {
    uint32_t local4 = (uint32_t)(uintptr_t)p;
    uint32_t local0 = *(uint32_t*)(p + 8);
    uint32_t out0 = 0;
    FUN_0055f418(&out0, self, &local0, &local4);
    uint8_t* cur = *(uint8_t**)(self + 0x10);
    *(uint32_t*)(cur + 0xc) = *(uint32_t*)(self + 4);
    *(uint8_t**)(self + 4) = cur;
    while (*(uint32_t*)self != 0) {
        uint8_t* node = *(uint8_t**)self;
        *(uint32_t*)self = *(uint32_t*)node;
        FUN_00190d74(*(void**)(node + 8));
        FUN_00190d74(node);
    }
}
return (void*)(self - 8);
}
