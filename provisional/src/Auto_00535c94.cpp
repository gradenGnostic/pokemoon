// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00148818(void* arg0);
int32_t FUN_00146778(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
int32_t FUN_00140d38(void* arg0, void* arg1);
int32_t FUN_00143f04(void* arg0, void* arg1);
void* FUN_00141874(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3);
void* FUN_00534278(void);
uint32_t FUN_00143f5c(void* arg0);
void FUN_0014261c(void* arg0, uint32_t arg1);
void FUN_00140be8(void* arg0, uint32_t arg1);
extern void* PTR_00535D88;
extern "C" void* Auto_00535c94(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5) __asm__("Auto_00535c94");
extern "C" void* Auto_00535c94(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5) {
void* local_10 = (void*)0;
void* local_c = (void*)0;
void* local_8 = (void*)0;
void* r4 = FUN_00148818(arg0);

int32_t res = FUN_00146778(*(void**)((uint8_t*)arg0 + 0x24), 0x21u, 0x10u, 0u, (void*)&local_10, 0u, 0u, 0u);
if (res != 0) {
    r4 = PTR_00535D88;
} else {
    if (FUN_00140d38((void*)&local_c, r4) != 0) {
        r4 = FUN_00534278();
    } else if (FUN_00143f04((void*)&local_8, r4) != 0) {
        r4 = FUN_00534278();
    } else {
        const uint8_t* p = (const uint8_t*)local_10 + 12;
        uint32_t w0 = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
        uint32_t w1 = (uint32_t)p[4] | ((uint32_t)p[5] << 8) | ((uint32_t)p[6] << 16) | ((uint32_t)p[7] << 24);
        r4 = FUN_00141874(local_8, w0, w1, local_c);
        if (r4 == (void*)0) {
            uint32_t sz = FUN_00143f5c(local_8);
            uint32_t val = sz + 7u;
            uint32_t signmask = (uint32_t)((int32_t)val >> 31);
            val = val + (signmask >> 29);
            *arg5 = (uint32_t)((int32_t)val >> 3);
        } else {
            r4 = FUN_00534278();
        }
    }
}

if (local_8 != (void*)0) {
    FUN_0014261c(local_8, 0u);
}
if (local_c != (void*)0) {
    FUN_00140be8(local_c, 0u);
}
return r4;
}
