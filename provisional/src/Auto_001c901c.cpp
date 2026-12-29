// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_001c9150;
void* FUN_00233078(void* ptr);
extern "C" void* Auto_001c901c(void* arg0) __asm__("Auto_001c901c");
extern "C" void* Auto_001c901c(void* arg0) {
*(void**)arg0 = PTR_001c9150;
{
    uint8_t* self = (uint8_t*)arg0;
    uintptr_t offsets[2] = { 0x14u, 0x30u };
    for (int i = 0; i < 2; ++i) {
        uint8_t* header = *(uint8_t**)(self + offsets[i]);
        uint8_t* node = *(uint8_t**)(header + 8);
        while (node != header) {
            uint8_t* obj = *(uint8_t**)(node + 0x14);
            if (obj) {
                typedef void (*VFn)(void*);
                VFn* vt = *(VFn**)obj;
                vt[1](obj);
            }
            uint8_t* right = *(uint8_t**)(node + 0x0C);
            if (right) {
                node = right;
                uint8_t* left;
                while ((left = *(uint8_t**)(node + 8)) != 0) {
                    node = left;
                }
            } else {
                uint8_t* y = *(uint8_t**)(node + 4);
                while (node == *(uint8_t**)(y + 0x0C)) {
                    node = y;
                    y = *(uint8_t**)(y + 4);
                }
                if (*(uint8_t**)(node + 0x0C) != y) {
                    node = y;
                }
            }
        }
    }
    uint8_t* p = (uint8_t*)FUN_00233078((void*)(self + 0x20));
    p = (uint8_t*)FUN_00233078((void*)(p - 0x1C));
    return (void*)(p - 4);
}
}
