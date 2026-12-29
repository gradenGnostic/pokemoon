// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0035f264(void*);
void FUN_00408644(void*);
extern "C" void Auto_003dff4c(void* arg0) __asm__("Auto_003dff4c");
extern "C" void Auto_003dff4c(void* arg0) {
void* self = arg0;
if (*((uint8_t*)self + 4) != 0) {
    void* o = *(void**)((uint8_t*)self + 8);
    if (o != 0) {
        void* vt = *(void**)o;
        void* (*m14)(void*) = *(void* (**)(void*))((uint8_t*)vt + 0x14);
        m14(o);
    }
    o = *(void**)((uint8_t*)self + 8);
    if (o != 0) {
        void* x = *(void**)((uint8_t*)o + 8);
        if (FUN_0035f264(x) == 0) {
            o = *(void**)((uint8_t*)self + 8);
            if (o != 0) {
                void* vt = *(void**)o;
                void* (*m4)(void*) = *(void* (**)(void*))((uint8_t*)vt + 4);
                m4(o);
                *(void**)((uint8_t*)self + 8) = 0;
            }
            FUN_00408644((uint8_t*)self + 0x10);
        }
    }
}
}
