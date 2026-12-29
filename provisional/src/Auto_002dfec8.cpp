// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0048cee0(void*, void*);
void* FUN_0048cd50(void*);
void FUN_003c1ad8(void*, uint32_t, void*);
void* FUN_0049255c(void*);
uint32_t FUN_00492dc0(void*);
void FUN_004920c4(void*, void*);
void FUN_003c146c(void*, uint32_t, uint32_t, uint32_t);
void FUN_002e7918(void*, void*, int32_t);
void FUN_002d97e8(void*, void*, uint32_t);
extern "C" void Auto_002dfec8(void* arg0, uint32_t arg1, int32_t arg2, void* arg3) __asm__("Auto_002dfec8");
extern "C" void Auto_002dfec8(void* arg0, uint32_t arg1, int32_t arg2, void* arg3) {
void* self = arg0;
uint32_t mode = arg1;
int32_t idx = arg2;
void* x = arg3;
void* p = *(void**)((uint8_t*)self + 8);
void* q = *(void**)((uint8_t*)p + 12);
if (idx != -1) {
    if (mode != 0) {
        void* r6 = FUN_0048cee0(q, x);
        void* t = FUN_0048cd50(p);
        FUN_003c1ad8(t, 0, r6);
        if (mode == 2) {
            void* r8 = FUN_0049255c(r6);
            uint32_t r5 = FUN_00492dc0(r6);
            FUN_004920c4(r6, r8);
            if (r5 != 0) {
                void* t2 = FUN_0048cd50(p);
                FUN_003c146c(t2, 1, r5, 1);
            }
        }
    }
    void* r0v = *(void**)p;
    void* r1v = *(void**)((uint8_t*)self + 0x48);
    FUN_002e7918(r0v, r1v, idx);
}
uint32_t r2 = (idx != -1) ? 1 : 0;
FUN_002d97e8(p, *(void**)((uint8_t*)self + 0x48), r2);
void** pp = (void**)((uint8_t*)self + 8);
void* final_r0 = *pp;
void* final_r1 = *(void**)((uint8_t*)pp + 0x48);
FUN_002d97e8(final_r0, final_r1, 0);
}
