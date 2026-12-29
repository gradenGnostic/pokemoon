// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00430864(void* arg0);
void* FUN_00430a90(void* arg0);
void FUN_0030181c(void* arg0);
void FUN_0031ef08(void* arg0, uint32_t arg1);
extern "C" void Auto_0038d8ac(void* arg0, void* arg1) __asm__("Auto_0038d8ac");
extern "C" void Auto_0038d8ac(void* arg0, void* arg1) {
void* v = *(void**)((uint8_t*)arg0 + 0x78);
if (v != 0) {
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)v) + 4);
    fn(v);
    *(void**)((uint8_t*)arg0 + 0x78) = (void*)0;
}
{
    void* p = *(void**)((uint8_t*)arg0 + 0x68);
    if (p != 0) {
        FUN_00430864(p);
        p = *(void**)((uint8_t*)arg0 + 0x68);
        if (p != 0) {
            void* r = FUN_00430a90(p);
            FUN_0030181c(r);
        }
        *(void**)((uint8_t*)arg0 + 0x68) = (void*)0;
    }
}
{
    void* a = *(void**)((uint8_t*)arg1 + 0x24);
    void* b = *(void**)((uint8_t*)a + 0x0c);
    uint8_t c = *(uint8_t*)((uint8_t*)b + 0x18);
    if (c != 0) {
        FUN_0031ef08(b, 0);
    }
}
}
