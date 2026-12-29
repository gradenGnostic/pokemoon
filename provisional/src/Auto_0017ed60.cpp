// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_0017ede8;
void* FUN_00232050(void);
void FUN_0017f638(void*, void*);
extern "C" void Auto_0017ed60(void* arg0, void* arg1) __asm__("Auto_0017ed60");
extern "C" void Auto_0017ed60(void* arg0, void* arg1) {
uint8_t flag = DAT_0017ede8[0x11];
if (flag != 0) {
    void* o = FUN_00232050();
    if (o != 0) o = *(void**)((uint8_t*)o + 0xc);
    void* r6 = (uint8_t*)o + 0x50;
    void** vt = *(void***)r6;
    ((void(*)(void*))vt[2])(r6);
    uint32_t* cnt = (uint32_t*)((uint8_t*)arg1 + 0x80);
    if (*cnt != 0) *cnt = *cnt - 1;
    FUN_0017f638(arg0, arg1);
    vt = *(void***)r6;
    ((void(*)(void*))vt[3])(r6);
    return;
}
uint32_t* cnt = (uint32_t*)((uint8_t*)arg1 + 0x80);
if (*cnt != 0) *cnt = *cnt - 1;
FUN_0017f638(arg0, arg1);
}
