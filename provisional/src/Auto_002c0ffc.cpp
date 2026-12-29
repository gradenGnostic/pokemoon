// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_002c1080;
typedef void (*FN_002c0ffc_cb)(void*, void*, void*, uint32_t);
extern "C" void Auto_002c0ffc(void* arg0, uint32_t arg1, void* arg2, void* arg3) __asm__("Auto_002c0ffc");
extern "C" void Auto_002c0ffc(void* arg0, uint32_t arg1, void* arg2, void* arg3) {
uint8_t* g = (uint8_t*)(uintptr_t)DAT_002c1080;
uint32_t v8 = *(uint32_t*)(g + 8);
int32_t v7 = *(int32_t*)(g + 12);
uint32_t mask = arg1;
int32_t i = 0;
while (mask != 0) {
    if (((mask & 1) != 0) && (i < 16)) {
        uint8_t* h = *(uint8_t**)((uint8_t*)arg0 + 0x90 + i * 4);
        if (h != 0) {
            uint8_t* adj = h + (v7 >> 1);
            uint32_t fn;
            if ((v7 & 1) != 0) {
                fn = *(uint32_t*)((uint8_t*)(*(void**)adj) + v8);
            } else {
                fn = v8;
            }
            ((FN_002c0ffc_cb)(uintptr_t)fn)((void*)adj, arg2, arg3, fn);
        }
    }
    i++;
    if (i >= 16) break;
    mask >>= 1;
}
}
