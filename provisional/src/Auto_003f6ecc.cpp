// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0035f264(void*);
void sub_0035f20c(void*);
void sub_001082c4(uint32_t, int32_t);
extern "C" void Auto_003f6ecc(void* arg0) __asm__("Auto_003f6ecc");
extern "C" void Auto_003f6ecc(void* arg0) {
void* r4 = arg0;
void* p = *(void**)((uint8_t*)r4 + 0x08);
if (p != nullptr) {
    void* p2 = *(void**)((uint8_t*)p + 0x0c);
    if (sub_0035f264(p2) != 0) {
        void* p3 = *(void**)((uint8_t*)r4 + 0x08);
        void* p4 = *(void**)((uint8_t*)p3 + 0x0c);
        sub_0035f20c(p4);
    }
}
while (true) {
    void* p5 = *(void**)((uint8_t*)r4 + 0x08);
    if (p5 == nullptr) break;
    void* p6 = *(void**)((uint8_t*)p5 + 0x0c);
    if (sub_0035f264(p6) == 0) {
        void* p7 = *(void**)((uint8_t*)r4 + 0x08);
        if (p7 != nullptr) {
            void** vt = (void**) *(void**)p7;
            reinterpret_cast<void(*)(void*)>(vt[1])(p7);
            *(void**)((uint8_t*)r4 + 0x08) = nullptr;
        }
        break;
    }
    uint32_t c = *(const uint32_t*)(uintptr_t)0x003F6F58U;
    sub_001082c4(c, 0);
}
}
