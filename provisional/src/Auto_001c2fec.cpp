// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00238d5c(void);
void* FUN_00232050(void);
int32_t FUN_001e12d4(void* arg0, uint32_t arg1);
void FUN_001823e0(void* arg0);
void FUN_00577964(void* arg0, void* arg1, void* arg2);
extern uint32_t DAT_001c3118;
extern uint32_t DAT_001c311c[2];
extern uint8_t DAT_001c3120[];
extern uint32_t DAT_001c3124;
extern uint32_t DAT_001c3128[2];
extern "C" void Auto_001c2fec(void* arg0) __asm__("Auto_001c2fec");
extern "C" void Auto_001c2fec(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* p0 = FUN_00238d5c();
if (p0 != 0) {
    void* q0 = FUN_00232050();
    uint32_t v68 = *(uint32_t*)(self + 0x68);
    if (FUN_001e12d4(*(void**)((uint8_t*)q0 + 0x10), v68) != 0) {
        uint8_t* r = (uint8_t*)FUN_00238d5c();
        uint8_t* obj = *(uint8_t**)(*(uint8_t**)(r + 0x100) + 8);
        if (obj != 0) {
            uint32_t st[3];
            st[0] = DAT_001c3118;
            st[1] = 0;
            ((uint8_t*)st)[5] = 2;
            st[2] = 0;
            void* vtbl = *(void**)obj;
            void (*vfn)(void*, void*, void*, uint32_t) = (void (*)(void*, void*, void*, uint32_t))*(void**)((uint8_t*)vtbl + 0x18);
            vfn(obj, (void*)(self + 0x70), (void*)st, 1u);

            void* q1 = FUN_00232050();
            uint32_t pair[2];
            pair[0] = *(uint32_t*)(self + 0x68);
            pair[1] = *(uint32_t*)(self + 0xb4);
            uint32_t out38[2];
            FUN_00577964((void*)out38, (void*)((uint8_t*)*(void**)((uint8_t*)q1 + 0x10) + 0x3c), (void*)pair);

            uint32_t tmp30[2];
            FUN_001823e0((void*)tmp30);
            *(uint32_t*)(self + 0x40) = tmp30[0];
            *(uint32_t*)(self + 0x44) = tmp30[1];
            *(uint32_t*)(self + 0x50) = DAT_001c311c[0];
            *(uint32_t*)(self + 0x54) = DAT_001c311c[1];
            *(void**)(self + 0x58) = (void*)DAT_001c3120;

            uint32_t tmp8[2];
            FUN_001823e0((void*)tmp8);
            uint32_t addlo = DAT_001c3124;
            uint32_t addhi = ((int32_t)addlo < 0) ? 0xFFFFFFFFu : 0u;
            uint32_t rlo = tmp8[0] + addlo;
            uint32_t rhi = tmp8[1] + addhi + (rlo < tmp8[0] ? 1u : 0u);
            *(uint32_t*)(self + 0xd0) = rlo;
            *(uint32_t*)(self + 0xd4) = rhi;
            return;
        }
    }
}
{
    uint32_t tmp30f[2];
    FUN_001823e0((void*)tmp30f);
    *(uint32_t*)(self + 0x40) = tmp30f[0];
    *(uint32_t*)(self + 0x44) = tmp30f[1];
    *(uint32_t*)(self + 0x50) = DAT_001c3128[0];
    *(uint32_t*)(self + 0x54) = DAT_001c3128[1];
    *(void**)(self + 0x58) = (void*)DAT_001c3120;
}
return;
}
