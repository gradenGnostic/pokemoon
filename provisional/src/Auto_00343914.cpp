// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00343978[];
extern void FUN_00358090(void*);
extern void* FUN_0030181C(void*);
extern "C" void* Auto_00343914(void* arg0) __asm__("Auto_00343914");
extern "C" void* Auto_00343914(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* p = *(void**)(self + 0x1c);
*(void**)self = (void*)DAT_00343978;
if (p != 0) {
    FUN_00358090(p);
}
{
    void* obj = *(void**)(self + 0x0c);
    if (obj != 0) {
        void** vtbl = *(void***)obj;
        ((void (*)(void*))vtbl[1])(obj);
        *(void**)(self + 0x0c) = 0;
    }
}
{
    void* obj = *(void**)(self + 0x10);
    if (obj != 0) {
        void** vtbl = *(void***)obj;
        ((void (*)(void*))vtbl[1])(obj);
        *(void**)(self + 0x10) = 0;
    }
}
return FUN_0030181C((void*)self);
}
