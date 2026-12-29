// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00212cb0;
extern void* DAT_00212cb4;
void* FUN_00232050(void*);
int32_t FUN_001e12d4(void*, void*);
int32_t FUN_00483fb0(void*);
void* FUN_00240c90(void*, void*);
void FUN_002125bc(void*, void*);
extern "C" void Auto_00212be4(void* arg0) __asm__("Auto_00212be4");
extern "C" void Auto_00212be4(void* arg0) {
uint8_t stk[0x20];
void* self = arg0;
void* t = FUN_00232050(self);
void* r0 = *(void**)((uint8_t*)t + 0x10);
void* r1 = *(void**)((uint8_t*)self + 0x68);
int32_t cond = FUN_001e12d4(r0, r1);
if (cond != 0) {
    if (*(uint8_t*)((uint8_t*)self + 0xa0) == 2) {
        if (FUN_00483fb0((void*)((uint8_t*)self + 0x178)) != 0) {
            *(void**)((uint8_t*)stk + 0xc) = DAT_00212cb4;
            void* vec = FUN_00240c90(stk, (void*)((uint8_t*)stk + 0xc));
            FUN_002125bc(self, vec);
        } else {
            FUN_002125bc(self, (void*)((uint8_t*)self + 0x178));
        }
    } else {
        uint32_t* src = (uint32_t*)((uint8_t*)self + 0xc8);
        uint32_t* dst = (uint32_t*)((uint8_t*)stk + 0x10);
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        FUN_002125bc(self, (void*)dst);
    }
} else {
    *(void**)((uint8_t*)stk + 0x1c) = DAT_00212cb0;
    void* vec = FUN_00240c90((void*)((uint8_t*)stk + 0x10), (void*)((uint8_t*)stk + 0x1c));
    FUN_002125bc(self, vec);
}
}
