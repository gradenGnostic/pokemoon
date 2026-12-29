// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* DAT_0040c6c0;
void* DAT_0040c6c4;
void FUN_0040c394(void*);
void FUN_svc00000023(void*);
void FUN_00287408(void);
int32_t FUN_002879b4(void);
void FUN_001074bc(int32_t, int32_t, int32_t);
extern "C" void* Auto_0040c5e0(void* arg0) __asm__("Auto_0040c5e0");
extern "C" void* Auto_0040c5e0(void* arg0) {
void* self = arg0;
uint8_t* s = (uint8_t*)self;
*(void**)s = DAT_0040c6c0;
uint8_t flag = s[4];
if (flag != 0) {
    FUN_0040c394(self);
    void* p = *(void**)(s + 8);
    if (p != 0) { FUN_svc00000023(p); *(void**)(s + 8) = 0; }
    void* o = *(void**)(s + 0x18);
    if (o != 0) {
        void** vt = *(void***)o;
        typedef void (*Dtor)(void*);
        ((Dtor)vt[1])(o);
        *(void**)(s + 0x18) = 0;
    }
    *(uint32_t*)(s + 0x1c) = 0;
    *(uint32_t*)(s + 0x20) = 0;
    p = *(void**)(s + 8);
    if (p != 0) { FUN_svc00000023(p); *(void**)(s + 8) = 0; }
    FUN_00287408();
    if (FUN_002879b4() == 0) s[4] = 0;
}
void* p2 = *(void**)(s + 8);
if (p2 != 0) { FUN_svc00000023(p2); *(void**)(s + 8) = 0; }
if (DAT_0040c6c4 == 0) {
    FUN_001074bc(0, 0, 0);
}
DAT_0040c6c4 = 0;
return self;
}
