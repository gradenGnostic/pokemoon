// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0022de04(void* arg0, uint32_t arg1) __asm__("Auto_0022de04");
extern "C" void Auto_0022de04(void* arg0, uint32_t arg1) {
void* r5 = arg0;
void* r0 = *(void**)((uint8_t*)r5 + 0x5c);
if (r0 != nullptr) {
    void** vt = *(void***)r0;
    ((void(*)(void*, uint32_t))vt[0x5c / 4])(r0, arg1);
    return;
}
void* root = *(void**)((uint8_t*)r5 + 0x50);
void* r4 = *(void**)((uint8_t*)root + 8);
while (r4 != root) {
    void* node = *(void**)((uint8_t*)r4 + 0x10);
    void** vt = *(void***)node;
    ((void(*)(void*, uint32_t))vt[2])(node, arg1);
    void* child = *(void**)((uint8_t*)r4 + 0xc);
    if (child != nullptr) {
        r4 = child;
        while (*(void**)((uint8_t*)r4 + 8) != nullptr) {
            r4 = *(void**)((uint8_t*)r4 + 8);
        }
    } else {
        void* parent = *(void**)((uint8_t*)r4 + 4);
        void* r0p = parent;
        void* r2 = *(void**)((uint8_t*)parent + 0xc);
        if (r4 == r2) {
            while (true) {
                r4 = r0p;
                r0p = *(void**)((uint8_t*)r0p + 4);
                void* r1 = *(void**)((uint8_t*)r0p + 0xc);
                if (r4 != r1) break;
            }
        }
        void* r1 = *(void**)((uint8_t*)r4 + 0xc);
        if (r1 != r0p) r4 = r0p;
    }
}
}
