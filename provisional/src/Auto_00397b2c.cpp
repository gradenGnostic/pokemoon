// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003577c8();
void FUN_00356870(void*, int32_t);
void FUN_003c40a4(void*);
void FUN_0030181c();
void FUN_00358200(void*);
extern "C" void Auto_00397b2c(void* arg0) __asm__("Auto_00397b2c");
extern "C" void Auto_00397b2c(void* arg0) {
uint8_t* a = (uint8_t*)arg0;
void* p = *(void**)(a + 0x18);
if (p != 0) {
    void** vt = *(void***)p;
    reinterpret_cast<void(*)(void*)>(vt[1])(p);
    *(void**)(a + 0x18) = 0;
}
p = *(void**)(a + 0x14);
if (p != 0) {
    void** vt = *(void***)p;
    reinterpret_cast<void(*)(void*)>(vt[1])(p);
    *(void**)(a + 0x14) = 0;
}
*(uint32_t*)(a + 4) = 0;
*(uint32_t*)(a + 8) = 0;
*(uint8_t*)(a + 0x1C) = 0;
void* q = *(void**)(a + 0x10);
if (q != 0) {
    void** vt = *(void***)q;
    void* r = reinterpret_cast<void*(*)(void*)>(vt[7])(q);
    if (r != 0) {
        FUN_00356870(FUN_003577c8(), 2);
        void* q2 = *(void**)(a + 0x10);
        if (q2 != 0) {
            FUN_003c40a4(q2);
            FUN_0030181c();
            *(void**)(a + 0x10) = 0;
        }
    }
}
void* c = *(void**)(a + 0xC);
if (c != 0) {
    FUN_00358200(c);
    *(void**)(a + 0xC) = 0;
}
*(uint8_t*)(a + 0x1D) = 0;
}
