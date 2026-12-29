// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0023345c(void*, void*, void*);
extern void* DAT_001e21c4;
uint32_t FUN_00588d30(void*);
void FUN_0023fc20(void*, void*, void*, uint32_t);
void FUN_00233580(void*);
extern "C" void Auto_001e2138(void* arg0) __asm__("Auto_001e2138");
extern "C" void Auto_001e2138(void* arg0) {
void* self = arg0;
uint8_t frame[0x28] = {};
*(void**)(frame + 4) = *(void**)((uint8_t*)self + 0xc);
void* r0 = FUN_0023345c(frame + 8, frame + 4, *(void**)((uint8_t*)self + 0xc));
*(void**)r0 = DAT_001e21c4;
if (FUN_00588d30(frame + 8) != 0) {
    void* r1;
    if (FUN_00588d30(frame + 8) != 0) r1 = *(void**)(frame + 0xc);
    else r1 = 0;
    void* r2 = *(void**)((uint8_t*)self + 0x3c);
    FUN_0023fc20(frame + 0x18, r1, r2, 1);
}
void* p3c = *(void**)((uint8_t*)self + 0x3c);
if (p3c != 0) {
    void** vt = *(void***)p3c;
    void* dtor = *(void**)((uint8_t*)vt + 4);
    reinterpret_cast<void (*)(void*)>(dtor)(p3c);
}
*(void**)((uint8_t*)self + 0x3c) = 0;
FUN_00233580(frame + 8);
}
