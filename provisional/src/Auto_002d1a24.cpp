// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002e95fc(void* arg0, void* arg1, void* arg2);
extern void FUN_002e961c(void* arg0, void* arg1, uint32_t arg2);
extern "C" void Auto_002d1a24(void* arg0, int32_t arg1, void* arg2) __asm__("Auto_002d1a24");
extern "C" void Auto_002d1a24(void* arg0, int32_t arg1, void* arg2) {
uint8_t* s = (uint8_t*)arg0;
uint8_t* obj = *(uint8_t**)(s + 4);
int32_t idx = arg1;
uint8_t* table = *(uint8_t**)(obj + 8);
uint8_t* entry = *(uint8_t**)(table + 8 + idx * 28);
uint8_t* target = *(uint8_t**)(obj + 0x2C);
if (target != 0) {
    FUN_002e95fc(target, *(uint8_t**)(obj + 4), entry);
    uint8_t* target2 = *(uint8_t**)(*(uint8_t**)(s + 4) + 0x2C);
    FUN_002e961c(target2, arg2, 3);
    return;
}
uint8_t* o = *(uint8_t**)(s + 8);
float f0 = *(float*)(entry + 0x1C);
float f1 = *(float*)(entry + 0x20);
uintptr_t* vt = (uintptr_t*)*(uintptr_t*)o;
((void(*)(uint8_t*, void*, float, float))vt[0x18 / 4])(o, arg2, f0, f1);
}
