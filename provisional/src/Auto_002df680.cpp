// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002e7394(void*);
extern void FUN_002c8b80(void*);
extern "C" void Auto_002df680(void* arg0) __asm__("Auto_002df680");
extern "C" void Auto_002df680(void* arg0) {
uintptr_t p = *(uintptr_t*)((uint8_t*)arg0 + 0x68);
if (p != 0) {
    FUN_002e7394((void*)p);
}
uintptr_t q = *(uintptr_t*)((uint8_t*)arg0 + 0x6c);
if (q != 0) {
    FUN_002c8b80((void*)q);
}
}
