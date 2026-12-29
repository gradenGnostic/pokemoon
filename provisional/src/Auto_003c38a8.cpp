// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_003c36fc(void* arg0);
extern void FUN_0030181c(void);
extern uint32_t FUN_0048e904(void* arg0);
extern void FUN_003574c8(void* arg0);
extern void FUN_00358090(void* arg0);
extern "C" void Auto_003c38a8(void* arg0) __asm__("Auto_003c38a8");
extern "C" void Auto_003c38a8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* p = *(void**)(self + 0x0c);
if (p != 0) {
    FUN_003c36fc(p);
    FUN_0030181c();
    *(uint32_t*)(self + 0x0c) = 0;
}
p = *(void**)(self + 0x10);
if (p != 0) {
    FUN_003c36fc(p);
    FUN_0030181c();
    *(uint32_t*)(self + 0x10) = 0;
}
uint32_t chk = FUN_0048e904(*(void**)(self + 0x08));
if (chk == 0) {
    (void)chk;
}
uint8_t* obj = *(uint8_t**)(self + 0x08);
if (obj != 0) {
    uint32_t vtbl = *(uint32_t*)obj;
    ((void (*)(void*))(*(uint32_t*)(vtbl + 4)))((void*)obj);
    *(uint32_t*)(self + 0x08) = 0;
}
p = *(void**)(self + 0x00);
if (p != 0) {
    FUN_003574c8(p);
    FUN_0030181c();
    *(uint32_t*)(self + 0x00) = 0;
}
p = *(void**)(self + 0x14);
if (p != 0) {
    FUN_00358090(p);
    *(uint32_t*)(self + 0x14) = 0;
}
obj = *(uint8_t**)(self + 0x04);
if (obj != 0) {
    uint32_t vtbl = *(uint32_t*)obj;
    ((void (*)(void*))(*(uint32_t*)(vtbl + 4)))((void*)obj);
    *(uint32_t*)(self + 0x04) = 0;
}
return;
}
