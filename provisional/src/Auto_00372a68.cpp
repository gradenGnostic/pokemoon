// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t lit_00372AD4;
void sub_0036E348(void*);
void* sub_0036E434(void*);
extern "C" void* Auto_00372a68(uint8_t* arg0) __asm__("Auto_00372a68");
extern "C" void* Auto_00372a68(uint8_t* arg0) {
uint8_t* self = arg0;
uint8_t* g = (uint8_t*)(uintptr_t)lit_00372AD4;
sub_0036E348(g);
uint8_t* r4 = *(uint8_t**)(self + 0x20);
uint32_t r7 = *(uint32_t*)(self + 0x18);
(*(void (**)(uint8_t*))(*(uint8_t**)self))(self);
if (r4 != 0) {
    uint32_t (*fn44)(uint8_t*) = *(uint32_t (**)(uint8_t*))((*(uint8_t**)r4) + 0x44);
    if (fn44(r4) != 0) {
        void (*fn1c)(uint8_t*, uint32_t) = *(void (**)(uint8_t*, uint32_t))((*(uint8_t**)r4) + 0x1C);
        fn1c(r4, r7);
    }
}
return sub_0036E434(g);
}
