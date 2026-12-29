// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0041db8c;
extern "C" void* Auto_0041db38(void* arg0) __asm__("Auto_0041db38");
extern "C" void* Auto_0041db38(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = DAT_0041db8c;
if (*(void**)(p + 4) != (void*)0) {
    void* obj = *(void**)(p + 4);
    ((void (*)(void*))*(void**)((uint8_t*)*(void**)obj + 4))(obj);
    *(void**)(p + 4) = (void*)0;
}
if (*(void**)(p + 8) != (void*)0) {
    void* obj = *(void**)(p + 8);
    ((void (*)(void*))*(void**)((uint8_t*)*(void**)obj + 4))(obj);
    *(void**)(p + 8) = (void*)0;
}
return arg0;
}
