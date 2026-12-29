// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_0017eab4;
extern uint32_t* FUN_001c9270(uint32_t*);
extern uint32_t* FUN_0017a54c(uint32_t*);
extern "C" uint32_t* Auto_0017ea6c(uint32_t* arg0) __asm__("Auto_0017ea6c");
extern "C" uint32_t* Auto_0017ea6c(uint32_t* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0xc);
((void**)arg0)[0] = (void*)DAT_0017eab4;
if (p != (void*)0) {
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)*(void**)p + 4);
    fn(p);
    *(void**)((uint8_t*)arg0 + 0xc) = (void*)0;
}
return FUN_0017a54c(FUN_001c9270(arg0));
}
