// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002e76c0(void* arg0);
extern void* FUN_002e806c(void* arg0);
extern uint8_t* g_ptr_002cee7c;
typedef void (*vfunc_t)(void*);
extern "C" void* Auto_002cedfc(void* arg0) __asm__("Auto_002cedfc");
extern "C" void* Auto_002cedfc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* basePtr = g_ptr_002cee7c;
void* obj98 = *(void**)(self + 0x98);
*(uint8_t**)self = basePtr;
*(uint8_t**)(self + 0x80) = basePtr + 0x68;
*(uint8_t**)(self + 0x84) = basePtr + 0x74;
if (obj98 != (void*)0) {
    FUN_002e76c0(obj98);
}
void* obj94 = *(void**)(self + 0x94);
if (obj94 != (void*)0) {
    FUN_002e76c0(obj94);
}
void* p = *(void**)(self + 0x98);
if (p != (void*)0) {
    vfunc_t fn = *(vfunc_t*)(*(uint8_t**)p + 0x18);
    fn(p);
    *(void**)(self + 0x98) = (void*)0;
}
p = *(void**)(self + 0x94);
if (p != (void*)0) {
    vfunc_t fn = *(vfunc_t*)(*(uint8_t**)p + 0x18);
    fn(p);
    *(void**)(self + 0x94) = (void*)0;
}
return FUN_002e806c((void*)self);
}
