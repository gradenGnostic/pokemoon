// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* const DAT_003fec5c;
void* FUN_00240c90(void* arg0, void* arg1);
uint32_t FUN_00483fb0(const void* arg0);
void* FUN_001d1e58(void* arg0);
extern "C" void Auto_003feb74(void* arg0, const void* arg1) __asm__("Auto_003feb74");
extern "C" void Auto_003feb74(void* arg0, const void* arg1) {
uint8_t* self = (uint8_t*)arg0;
*(self + 5) = 0;
*(uint32_t*)(self + 0x28) = 0;
const uint8_t* p2 = (const uint8_t*)arg1;
if (*(p2 + 0x10) == 4) {
    void* obj = *(void**)(self + 0x14);
    if (obj != 0) {
        (*(void (**)(void*))(*(void**)((uint8_t*)(*(void**)obj) + 0x1c)))(obj);
    }
} else {
    uint8_t buf[32];
    *(uint32_t*)(buf + 0) = *(const uint32_t*)(p2 + 0x38);
    *(uint32_t*)(buf + 4) = *(const uint32_t*)(p2 + 0x3c);
    *(uint32_t*)(buf + 8) = *(const uint32_t*)(p2 + 0x40);
    *(void**)(buf + 0x0c) = DAT_003fec5c;
    void* r = FUN_00240c90((void*)(buf + 0x10), (void*)(buf + 0x0c));
    uint32_t same = (*(uint32_t*)buf == *(uint32_t*)r) ? 1u : 0u;
    uint32_t ok = same;
    if (same == 0) {
        ok = (FUN_00483fb0((const void*)buf) != 0) ? 1u : 0u;
    }
    if (ok != 0) {
        void* obj = *(void**)(self + 0x14);
        if (obj != 0) {
            (*(void (**)(void*))(*(void**)((uint8_t*)(*(void**)obj) + 0x0c)))(obj);
        }
    } else {
        void* obj = *(void**)(self + 0x14);
        if (obj != 0) {
            void* r2 = FUN_001d1e58((void*)buf);
            (*(void (**)(void*, void*, void*))(*(void**)((uint8_t*)(*(void**)obj) + 0x20)))(obj, (void*)buf, r2);
        }
    }
}
*(uint32_t*)(self + 8) = 0;
*(self + 5) = 0;
}
