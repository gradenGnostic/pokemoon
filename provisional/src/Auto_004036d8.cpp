// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00403734;
extern void* DAT_00403738;
extern void FUN_0025ff18(void* arg0);
extern "C" void* Auto_004036d8(void* arg0) __asm__("Auto_004036d8");
extern "C" void* Auto_004036d8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = DAT_00403734;
FUN_0025ff18(DAT_00403734);
{
    void* obj = *(void**)(self + 0xDC);
    if (obj != 0) {
        uint8_t* vptr = *(uint8_t**)obj;
        ((void (*)(void*))*(void**)(vptr + 4))(obj);
    }
}
*(void**)self = DAT_00403738;
{
    void* obj = *(void**)(self + 8);
    if (obj != 0) {
        uint8_t* vptr = *(uint8_t**)obj;
        ((void (*)(void*))*(void**)(vptr + 4))(obj);
        *(void**)(self + 8) = 0;
    }
}
return arg0;
}
