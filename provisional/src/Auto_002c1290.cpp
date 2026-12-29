// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t DAT_002c1310;
extern "C" void Auto_002c1290(uint8_t* arg0, uint32_t arg1, void* arg2) __asm__("Auto_002c1290");
extern "C" void Auto_002c1290(uint8_t* arg0, uint32_t arg1, void* arg2) {
uintptr_t base = DAT_002c1310 + 0x58;
uintptr_t r8v = *(uintptr_t*)base;
int32_t r7v = *(int32_t*)(base + 4);
uint32_t mask = arg1;
int32_t i = 0;
if (mask == 0) {
    return;
}
while (mask != 0) {
    if ((mask & 1) != 0) {
        uintptr_t entry = *(uintptr_t*)(arg0 + 0x90 + (uint32_t)i * 4);
        if (entry != 0) {
            uintptr_t target = entry + (uintptr_t)(r7v >> 1);
            uintptr_t fn;
            if ((r7v & 1) != 0) {
                fn = *(uintptr_t*)(*(uintptr_t*)target + r8v);
            } else {
                fn = r8v;
            }
            ((void (*)(uintptr_t, void*))fn)(target, arg2);
        }
    }
    i = i + 1;
    if (i >= 16) {
        break;
    }
    mask = mask >> 1;
}
}
