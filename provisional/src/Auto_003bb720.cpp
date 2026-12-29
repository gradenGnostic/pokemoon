// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_global_003bb720;
void* FUN_003b04c4(void);
extern "C" void Auto_003bb720() __asm__("Auto_003bb720");
extern "C" void Auto_003bb720() {
uint8_t* obj = (uint8_t*)g_global_003bb720;
if (obj == 0) {
    return;
}
void* ctx = FUN_003b04c4();
uint8_t* obj2 = (uint8_t*)g_global_003bb720;
if (obj2 != 0) {
    uint8_t* begin = *(uint8_t**)(obj2 + 0x18);
    if (begin != 0) {
        void* ctx2 = FUN_003b04c4();
        uint8_t* vobj = *(uint8_t**)ctx2;
        void** vt = *(void***)vobj;
        ((void (*)(void*, void*))vt[1])((void*)vobj, (void*)begin);
        *(void**)(obj2 + 0x1C) = 0;
        *(void**)(obj2 + 0x18) = 0;
        *(void**)(obj2 + 0x10) = 0;
    }
    {
        uint8_t* vobj2 = *(uint8_t**)ctx;
        void** vt2 = *(void***)vobj2;
        ((void (*)(void*, void*))vt2[1])((void*)vobj2, (void*)obj2);
    }
}
g_global_003bb720 = 0;
}
