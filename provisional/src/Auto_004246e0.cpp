// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0042ae28(void*);
void FUN_0030181c(void);
void FUN_00358200(void*);
extern "C" void Auto_004246e0(void* arg0) __asm__("Auto_004246e0");
extern "C" void Auto_004246e0(void* arg0) {
void* p64 = *(void**)((uint8_t*)arg0 + 0x64);
if (p64) {
    FUN_0042ae28(p64);
    FUN_0030181c();
    *(void**)((uint8_t*)arg0 + 0x64) = nullptr;
}
void* p50 = *(void**)((uint8_t*)arg0 + 0x50);
if (p50) {
    void** vt = *(void***)p50;
    ((void(*)(void*))vt[1])(p50);
    *(void**)((uint8_t*)arg0 + 0x50) = nullptr;
}
void* p3c = *(void**)((uint8_t*)arg0 + 0x3c);
if (p3c) {
    void** vt = *(void***)p3c;
    ((void(*)(void*))vt[11])(p3c);
    *(void**)((uint8_t*)arg0 + 0x3c) = nullptr;
}
void* p68 = *(void**)((uint8_t*)arg0 + 0x68);
if (p68) {
    FUN_00358200(p68);
    *(void**)((uint8_t*)arg0 + 0x68) = nullptr;
}
}
