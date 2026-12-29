// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00238da0(void);
void* FUN_001c9270(void*);
extern uint32_t DAT_0019ead0;
extern "C" void* Auto_0019e9e8(void* arg0) __asm__("Auto_0019e9e8");
extern "C" void* Auto_0019e9e8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p = *(uint8_t**)(self + 0x10);
uint32_t local[3];
*(uint32_t*)(self + 0x00) = DAT_0019ead0;
if (p != 0) {
    ((void (*)(void*))*(uint32_t*)(*(uint8_t**)p + 4))(p);
    *(uint32_t*)(self + 0x10) = 0;
}
if (*(uint8_t*)(self + 0x1c) != 0) {
    uint8_t* c = *(uint8_t**)(self + 0x0c);
    ((void (*)(void*))*(uint32_t*)(*(uint8_t**)c + 0x18))(c);
    uint8_t* s20 = *(uint8_t**)(self + 0x20);
    uint16_t v = *(uint16_t*)(self + 0x26);
    ((void (*)(void*, uint32_t))*(uint32_t*)(*(uint8_t**)s20 + 0x14))(s20, (uint32_t)v);
    *(uint8_t*)(self + 0x1c) = 0;
}
p = *(uint8_t**)(self + 0x0c);
if (p != 0) {
    ((void (*)(void*, void*))*(uint32_t*)(*(uint8_t**)p + 0x50))((void*)local, p);
    p = *(uint8_t**)(self + 0x0c);
    if (p != 0) {
        ((void (*)(void*))*(uint32_t*)(*(uint8_t**)p + 4))(p);
    }
    *(uint32_t*)(self + 0x0c) = 0;
}
p = *(uint8_t**)(self + 0x18);
if (p != 0) {
    ((void (*)(void*))*(uint32_t*)(*(uint8_t**)p + 4))(p);
}
p = *(uint8_t**)(self + 0x14);
if (p != 0) {
    ((void (*)(void*))*(uint32_t*)(*(uint8_t**)p + 4))(p);
}
FUN_00238da0();
return FUN_001c9270(arg0);
}
