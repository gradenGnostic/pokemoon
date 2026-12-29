// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_00242084(void*);
extern uint32_t sub_00588d30(void*);
extern void* sub_00543010(void*);
extern void* sub_00190a78(void*, uint32_t, void*);
extern void sub_001b9e24(void*, void*);
extern uint8_t DAT_001f37b0;
extern void* PTR_001f37b4;
extern void* DAT_001f37b8;
extern uint32_t DAT_001f37bc[2];
extern uint32_t DAT_001f37c0;
extern uint8_t DAT_001f37c4;
extern "C" void Auto_001f36fc(void* arg0) __asm__("Auto_001f36fc");
extern "C" void Auto_001f36fc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
sub_00242084(*(void**)(self + 0x6c));
uint8_t* r5p = self + 0x78;
uint32_t t = sub_00588d30(r5p);
uint8_t* field6c = *(uint8_t**)(self + 0x6c);
uint8_t* r1;
if (t != 0) {
    r1 = *(uint8_t**)(r5p + 4);
} else {
    r1 = (uint8_t*)0;
}
*(uint8_t**)(r1 + 0x124) = field6c;
if (field6c != 0) {
    *(uint8_t*)(field6c + 0x8c) = 1;
}
uint8_t* r5v = *(uint8_t**)(r1 + 0x124);
void* r2 = (void*)0;
if (DAT_001f37b0 != 0) {
    r2 = sub_00543010(PTR_001f37b4);
}
uint8_t* res = (uint8_t*)sub_00190a78(DAT_001f37b8, 4, r2);
uint8_t* vtbl = *(uint8_t**)r5v;
(*(void (**)(uint8_t*, void*))( *(uintptr_t*)(vtbl + 0x80) ))(r5v, *(void**)(res + 0x54));
uintptr_t tmp[4];
tmp[0] = (uintptr_t)DAT_001f37c0;
tmp[1] = (uintptr_t)DAT_001f37bc[0];
tmp[2] = (uintptr_t)DAT_001f37bc[1];
tmp[3] = (uintptr_t)&DAT_001f37c4;
sub_001b9e24(arg0, (void*)tmp);
}
