// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00357cd8(void* arg0);
extern uint32_t FUN_0048cd64(void* arg0);
extern void* FUN_004b4968(uint32_t arg0, uint32_t arg1);
extern void FUN_004b4b10(void* arg0, const void* arg1);
extern uint8_t* g_ptr_002d8ed8;
extern "C" void Auto_002d8df8(void* arg0) __asm__("Auto_002d8df8");
extern "C" void Auto_002d8df8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* p = *(void**)(self + 0x14);
if (p != (void*)0) {
    FUN_00357cd8(p);
    *(void**)(self + 0x14) = (void*)0;
}
*(uint32_t*)(self + 0x18) = 8;
uint32_t v = FUN_0048cd64(*(void**)self);
uint32_t count = *(uint32_t*)(self + 0x18);
void* buf = FUN_004b4968((count + count * 2) * 2, v);
*(void**)(self + 0x14) = buf;
uint32_t n = *(uint32_t*)(self + 0x18);
if (n != 0) {
    uint8_t* src = g_ptr_002d8ed8;
    uint32_t i = n & 1;
    if (i == 1) {
        FUN_004b4b10(*(void**)(self + 0x14), src);
    }
    if (n > i) {
        uint32_t off = i * 6;
        do {
            uint8_t* dst = *(uint8_t**)(self + 0x14);
            FUN_004b4b10(dst + off, src + off);
            FUN_004b4b10(dst + off + 6, src + off + 6);
            i += 2;
            off += 12;
        } while (n > i);
    }
}
}
