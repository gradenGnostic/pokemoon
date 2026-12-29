// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002e9b3c(void*);
void FUN_002e99bc(void*);
void FUN_002e6ea0(void*);
void FUN_002e7dec(void*);
void FUN_00358090(void*);
void FUN_002e806c(void*);
extern "C" void Auto_002eb0c0(void* arg0) __asm__("Auto_002eb0c0");
extern "C" void Auto_002eb0c0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* vt = *(void**)(uintptr_t)0x002EB180;
*(void**)self = vt;
*(void**)(self + 0x80) = (void*)((uintptr_t)vt + 0x68);
void* pcc = *(void**)(self + 0xCC);
if (pcc != 0 && *(int8_t*)((uint8_t*)pcc + 0x21) != 0) {
    if (FUN_002e9b3c(pcc) != 0) FUN_002e99bc(pcc);
}
FUN_002e6ea0(self);
FUN_002e7dec(self);
if (self[0xC1] != 0) FUN_00358090(*(void**)(self + 0x90));
for (uint32_t i = 0; i < 8; ++i) {
    void** slot = (void**)(self + 0xD8 + i * 16);
    void* obj = *slot;
    if (obj != 0) {
        void** vtbl = *(void***)obj;
        ((void (*)(void*))vtbl[1])(obj);
        *slot = 0;
    }
}
void* pcc2 = *(void**)(self + 0xCC);
if (pcc2 != 0) {
    void** vtbl = *(void***)pcc2;
    ((void (*)(void*))vtbl[1])(pcc2);
}
FUN_002e806c(self);
}
