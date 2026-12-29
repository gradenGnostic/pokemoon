// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00171920(void*);
extern uint32_t SVC_0x0C(uint32_t, uint32_t);
extern void FUN_00107750(void);
extern "C" void Auto_0021da9c(void* arg0, void* arg1) __asm__("Auto_0021da9c");
extern "C" void Auto_0021da9c(void* arg0, void* arg1) {
for (int32_t i = 0; i < 2; ++i) {
    void* p = *(void**)((uint8_t*)arg0 + 0x94 + (uint32_t)i * 4);
    if (p != 0) {
        *(void**)((uint8_t*)p + 0x14) = arg1;
        void* v = *(void**)((uint8_t*)p + 0xc);
        void* r6 = *(void**)v;
        uint32_t size = FUN_00171920(arg1);
        uint32_t res = SVC_0x0C(*(uint32_t*)r6, size);
        if (res >> 31) FUN_00107750();
    }
}
void* p = *(void**)((uint8_t*)arg0 + 0xfc);
*(void**)((uint8_t*)p + 0x14) = arg1;
void* v = *(void**)((uint8_t*)p + 0xc);
void* r4 = *(void**)v;
uint32_t size = FUN_00171920(arg1);
uint32_t res = SVC_0x0C(*(uint32_t*)r4, size);
if (res >> 31) FUN_00107750();
}
