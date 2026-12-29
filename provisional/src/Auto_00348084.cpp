// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00348104[];
extern void** PTR_00348108;
extern void** PTR_0034810C;
extern void** PTR_00348110;
extern "C" void* Auto_00348084(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_00348084");
extern "C" void* Auto_00348084(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = (void*)DAT_00348104;
{
    void* field1c = *(void**)(self + 0x1c);
    if (field1c != 0) {
        void* mgr = *PTR_00348108;
        if (mgr == 0) {
            mgr = *PTR_0034810C;
            if (mgr == 0) {
                mgr = *PTR_00348110;
            }
        }
        {
            void** vtbl = *(void***)mgr;
            ((void (*)(void*, void*))vtbl[4])(mgr, field1c);
        }
    }
}
{
    void* mgr = *(void**)(self + 4);
    void** vtbl = *(void***)mgr;
    return ((void* (*)(void*, void*))vtbl[4])(mgr, (void*)self);
}
}
