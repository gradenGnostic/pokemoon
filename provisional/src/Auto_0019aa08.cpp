// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00108b84(void*, void*, uint32_t);
extern "C" void Auto_0019aa08(void* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_0019aa08");
extern "C" void Auto_0019aa08(void* arg0, uint8_t* arg1, int32_t arg2) {
void* r4 = arg0;
uint8_t* r7 = arg1;
int32_t r6 = arg2;
void* r5 = *(void**)((uint8_t*)r4 + 0x22c);
((void(*)(void*))(*(void**)((uint8_t*)*(void**)r5 + 8)))(r5);
uint32_t lo = *(uint32_t*)((uint8_t*)r4 + 0x14);
uint32_t hi = *(uint32_t*)((uint8_t*)r4 + 0x18);
if (hi != lo) {
    uint8_t r0b = *(uint8_t*)((uint8_t*)r4 + 0x22a);
    if (r0b != 0) {
        *(uint8_t*)((uint8_t*)r4 + 0x229) = 0;
        *(uint8_t*)((uint8_t*)r4 + 0x228) = 0;
        FUN_00108b84((void*)((uint8_t*)r4 + 0x128), (void*)((uint8_t*)r4 + 0x28), 0x100);
    }
    uint8_t i = *(uint8_t*)((uint8_t*)r4 + 0x228);
    uint8_t j = *(uint8_t*)((uint8_t*)r4 + 0x229);
    if (r6 != 0) {
        do {
            uint8_t ii = (uint8_t)(i + 1);
            i = ii;
            uint8_t* pi = (uint8_t*)r4 + i;
            r6 = r6 - 1;
            uint8_t si = pi[0x128];
            uint8_t jj = (uint8_t)(si + j);
            j = jj;
            uint8_t* pj = (uint8_t*)r4 + j;
            uint8_t sj = pj[0x128];
            pi[0x128] = sj;
            pj[0x128] = si;
            uint8_t a = pi[0x128];
            uint8_t b = *r7;
            uint8_t idx = (uint8_t)(a + si);
            uint8_t out = ((uint8_t*)r4)[idx + 0x128];
            out = (uint8_t)(out ^ b);
            *r7 = out;
            r7 = r7 + 1;
        } while (r6 != 0);
    }
    *(uint8_t*)((uint8_t*)r4 + 0x228) = i;
    *(uint8_t*)((uint8_t*)r4 + 0x229) = j;
}
void* vt = *(void**)r5;
void* fn = *(void**)((uint8_t*)vt + 0xc);
((void(*)(void*))fn)(r5);
}
