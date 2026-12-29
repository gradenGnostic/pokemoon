// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00360e64(void*);
void FUN_0030181c(void*);
void FUN_0041854c(void*);
extern "C" void Auto_00410bcc(uint8_t* arg0) __asm__("Auto_00410bcc");
extern "C" void Auto_00410bcc(uint8_t* arg0) {
uint8_t* base = arg0;
uint8_t* r7 = base + 0x1000;
void* p1f0 = *(void**)(r7 + 0x1f0);
if (p1f0 != 0) {
    for (uint32_t i = 0; i < 0x30; ++i) {
        void** slot = (void**)(base + 0x3a0 + i * 4);
        void* obj = *slot;
        if (obj != 0) {
            void** vtbl = *(void***)obj;
            ((void (*)(void*))vtbl[1])(obj);
            *slot = 0;
        }
    }
    void** vtbl = *(void***)p1f0;
    ((void (*)(void*))vtbl[1])(p1f0);
    *(void**)(r7 + 0x1f0) = 0;
}
void* p1f8 = *(void**)(r7 + 0x1f8);
if (p1f8 != 0) {
    void** vtbl = *(void***)p1f8;
    ((void (*)(void*))vtbl[1])(p1f8);
    *(void**)(r7 + 0x1f8) = 0;
}
void* p20c = *(void**)(r7 + 0x20c);
if (p20c != 0) {
    void* tmp = FUN_00360e64(p20c);
    FUN_0030181c(tmp);
    *(void**)(r7 + 0x20c) = 0;
}
FUN_0041854c(base);
}
