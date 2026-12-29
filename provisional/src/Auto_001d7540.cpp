// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t sub_00245a60(uintptr_t);
extern uint32_t sub_004845e8(uintptr_t, uint32_t);
extern void* sub_00543010(void*);
extern void* sub_00190a78(void*, uint32_t, void*);
extern void sub_00230010(void*, uint32_t);
extern void sub_001b9e24(void*, void*);
extern uint8_t DAT_001d75f4;
extern void* PTR_001d75f8;
extern void* DAT_001d75fc;
extern uint32_t DAT_001d7600[2];
extern uint32_t DAT_001d7608;
extern uint8_t DAT_001d7604;
extern "C" void Auto_001d7540(void* arg0) __asm__("Auto_001d7540");
extern "C" void Auto_001d7540(void* arg0) {
uintptr_t v0 = sub_00245a60((uintptr_t)arg0);
uint32_t r4 = sub_004845e8(v0, 1);
sub_00245a60((uintptr_t)r4);
if (r4 > 1) {
    if (*(uint8_t*)((uint8_t*)arg0 + 0x70) != 0) {
        void* r2 = (void*)0;
        if (DAT_001d75f4 != 0) {
            r2 = sub_00543010(PTR_001d75f8);
        }
        uint8_t* t = (uint8_t*)sub_00190a78(DAT_001d75fc, 4, r2);
        uint8_t* obj = *(uint8_t**)(t + 0x34);
        uint8_t* vtbl = *(uint8_t**)obj;
        (*(void (**)(uint8_t*))(*(uintptr_t*)(vtbl + 0x80)))(obj);
    }
    sub_00230010(arg0, 0x64);
    return;
}
uintptr_t tmp[4];
tmp[0] = (uintptr_t)DAT_001d7608;
tmp[1] = (uintptr_t)DAT_001d7600[0];
tmp[2] = (uintptr_t)DAT_001d7600[1];
tmp[3] = (uintptr_t)&DAT_001d7604;
sub_001b9e24(arg0, (void*)tmp);
}
