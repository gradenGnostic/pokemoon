// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0029e424(void*, void*);
void FUN_0029ea28(void*, void*);
void FUN_00358090(void*);
void FUN_00287f58(void*, void*);
void* FUN_0029e2e4(void*);
void FUN_0030181c(void*);
void FUN_00357cd8(void*);
extern "C" void Auto_00351b9c(void* arg0) __asm__("Auto_00351b9c");
extern "C" void Auto_00351b9c(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
for (uint32_t i = 0; i < 8; i++) {
    if (*(base + 0x0C + i) != 0) {
        FUN_0029e424(*(void**)base, *(void**)(base + 0x14 + i * 4));
        *(base + 0x0C + i) = 0;
    }
}
if (*(void**)(base + 4) != 0) {
    uint16_t j = 0;
    while (*(uint16_t*)(base + 8) > j) {
        uint8_t* entry = (uint8_t*)*(void**)(base + 4) + ((uint32_t)j << 5);
        void* p18 = *(void**)(entry + 0x18);
        if (p18 != 0) {
            uint16_t k = 0;
            while (*(uint16_t*)(entry + 0x1E) > k) {
                FUN_0029ea28(*(void**)base, *(void**)((uint8_t*)*(void**)(entry + 0x18) + (uint32_t)k * 4));
                k++;
            }
            FUN_00358090(*(void**)(entry + 0x18));
        }
        void* p14 = *(void**)(entry + 0x14);
        if (p14 != 0) {
            uint32_t k = 0;
            while (*(uint32_t*)*(void**)(entry + 4) > k) {
                void* v = *(void**)((uint8_t*)*(void**)(entry + 0x14) + k * 4);
                if (v != 0) {
                    FUN_0029ea28(*(void**)base, v);
                }
                k++;
            }
            FUN_00358090(*(void**)(entry + 0x14));
        }
        FUN_00287f58(*(void**)base, *(void**)(entry + 0x10));
        void* p10 = *(void**)(entry + 0x10);
        if (p10 != 0) {
            void* t = FUN_0029e2e4((uint8_t*)p10 + 8);
            FUN_0030181c((uint8_t*)t - 8);
        }
        void* p0 = *(void**)(entry + 0);
        if (p0 != 0) {
            FUN_00358090(p0);
        }
        j++;
    }
    FUN_00357cd8(*(void**)(base + 4));
    *(void**)(base + 4) = 0;
    void* obj = *(void**)base;
    if (obj != 0) {
        void* vt = *(void**)obj;
        ((void (*)(void*))*(void**)((uint8_t*)vt + 8))(obj);
        return;
    }
}
return;
}
