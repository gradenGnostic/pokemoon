// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void*);
void FUN_00107730(void*);
extern "C" void Auto_003e5fec(uint32_t* arg0) __asm__("Auto_003e5fec");
extern "C" void Auto_003e5fec(uint32_t* arg0) {
uint8_t* base = (uint8_t*)arg0;
FUN_001076a8(base + 0x88);
for (uint32_t i = 0; i < 0x20; ++i) {
    void* obj = *(void**)(base + 8 + i * 4);
    if (obj != 0) {
        void** vt = *(void***)obj;
        ((void (*)(void*))vt[4])(obj);
    }
}
FUN_00107730(base + 0x88);
}
