// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_00170db8;
void FUN_00170f1c(void*, void*);
uint32_t svc_0x20(uint32_t);
void svc_0x23(uint32_t);
void FUN_00107750(uint32_t);
extern "C" void Auto_00170db8(void* arg0) __asm__("Auto_00170db8");
extern "C" void Auto_00170db8(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
uint32_t r0 = *(uint32_t*)(r4 + 0x14);
if (r0 != 0) {
    uint32_t r1 = *(uint32_t*)(r4 + 8);
    if (r1 != 0) {
        if (r4[0x18] == 0) {
            *(uint32_t*)(r4 + 8) = 0;
            *(uint32_t*)(r4 + 0xc) = 0;
        } else {
            uint32_t r0s = svc_0x20(*(uint32_t*)(r4 + 0x14));
            if (r0s >> 31) {
                FUN_00107750(r0s);
            }
            FUN_00170f1c(g_00170db8, r4);
        }
    }
    r0 = *(uint32_t*)(r4 + 0x14);
    if (r0 != 0) {
        svc_0x23(r0);
        *(uint32_t*)(r4 + 0x14) = 0;
    }
}
}
