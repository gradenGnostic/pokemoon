// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001a146c(void* arg0, void* arg1) __asm__("Auto_001a146c");
extern "C" void Auto_001a146c(void* arg0, void* arg1) {
void* self = arg0;
void* p = *(void**)((uint8_t*)self + 0x40);
void* np = arg1;
if (p != 0) {
    uint32_t* rc = (uint32_t*)((uint8_t*)p + 4);
    uint32_t val = *rc - 1;
    *rc = val;
    if (val == 0) {
        if (*(uint8_t*)((uint8_t*)p + 8) == 0) {
            *(uint8_t*)((uint8_t*)p + 8) = 1;
            void** vt = *(void***)p;
            void* dtor = *(void**)((uint8_t*)vt + 4);
            reinterpret_cast<void (*)(void*)>(dtor)(p);
        }
    }
    *(void**)((uint8_t*)self + 0x40) = 0;
}
if (np != 0) {
    *(void**)((uint8_t*)self + 0x40) = np;
    uint32_t* rc = (uint32_t*)((uint8_t*)np + 4);
    *rc = *rc + 1;
}
}
