// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_001823e0(void*);
extern "C" void Auto_0023232c(void* arg0, int32_t arg1) __asm__("Auto_0023232c");
extern "C" void Auto_0023232c(void* arg0, int32_t arg1) {
void* field4c = (void*)((uintptr_t)arg0 + 0x4C);
void** vt = (void**)*(void**)field4c;
((void(*)(void*))vt[2])(field4c);
int8_t old = *(int8_t*)((uintptr_t)arg0 + 0x30);
if (old == arg1) {
((void(*)(void*))vt[3])(field4c);
return;
}
*(int8_t*)((uintptr_t)arg0 + 0x30) = (int8_t)arg1;
void* cb = 0;
uint32_t cbArg = 0;
if (arg1 != 0) {
uint32_t sp[2];
FUN_001823e0(sp);
*(uint32_t*)((uintptr_t)arg0 + 0x38) = sp[0];
*(uint32_t*)((uintptr_t)arg0 + 0x3C) = sp[1];
cb = *(void**)((uintptr_t)arg0 + 0x40);
if (cb != 0) {
cbArg = *(uint32_t*)((uintptr_t)arg0 + 0x44);
*(void**)((uintptr_t)arg0 + 0x40) = 0;
}
}
((void(*)(void*))vt[3])(field4c);
if (cb != 0) ((void(*)(void*))cb)((void*)(uintptr_t)cbArg);
return;
}
