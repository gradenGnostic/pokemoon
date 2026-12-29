// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0041C79C;
extern "C" void* Auto_0041c6f4(void* arg0) __asm__("Auto_0041c6f4");
extern "C" void* Auto_0041c6f4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v = DAT_0041C79C;
*(uint32_t*)(self + 8) = v + 0x18;
*(uint32_t*)(self + 0) = v;
{
    uint32_t i = 0;
    while (i < 3) {
        void* obj = *(void**)(self + 0x18 + i * 4);
        if (obj != (void*)0) {
            (*(void (**)(void*))((uint8_t*)*(void**)obj + 4))(obj);
            *(void**)(self + 0x18 + i * 4) = (void*)0;
        }
        i = i + 1;
    }
}
{
    void* obj = *(void**)(self + 0x14);
    if (obj != (void*)0) {
        (*(void (**)(void*))((uint8_t*)*(void**)obj + 4))(obj);
        *(void**)(self + 0x14) = (void*)0;
    }
}
{
    void* obj = *(void**)(self + 0x28);
    if (obj != (void*)0) {
        (*(void (**)(void*))((uint8_t*)*(void**)obj + 4))(obj);
        *(void**)(self + 0x28) = (void*)0;
    }
}
{
    void* obj = *(void**)(self + 0x24);
    if (obj != (void*)0) {
        (*(void (**)(void*))((uint8_t*)*(void**)obj + 4))(obj);
        *(void**)(self + 0x24) = (void*)0;
    }
}
return (void*)self;
}
