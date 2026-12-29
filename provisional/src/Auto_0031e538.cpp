// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0031E584;
void sub_0031E8B8(void);
extern "C" void Auto_0031e538() __asm__("Auto_0031e538");
extern "C" void Auto_0031e538() {
void* base = g_0031E584;
void* obj = *(void**)base;
if (obj != 0) {
    void** vtbl = (void**)(*(void**)obj);
    ((void (*)(void*))vtbl[1])(obj);
    *(void**)base = (void*)0;
}
obj = *(void**)((uint8_t*)base + 4);
if (obj != 0) {
    void** vtbl = (void**)(*(void**)obj);
    ((void (*)(void*))vtbl[1])(obj);
    *(void**)((uint8_t*)base + 4) = (void*)0;
}
sub_0031E8B8();
return;
}
