// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001d87d0;
void FUN_001b9ee8(void*);
extern "C" void Auto_001d8794(void* arg0) __asm__("Auto_001d8794");
extern "C" void Auto_001d8794(void* arg0) {
void* member = *(void**)((uint8_t*)arg0 + 0x74);
*(void**)arg0 = DAT_001d87d0;
if (member != 0) {
    void* vtable = *(void**)member;
    void* fn = *((void**)vtable + 1);
    reinterpret_cast<void(*)(void*)>(fn)(member);
    *(void**)((uint8_t*)arg0 + 0x74) = 0;
}
FUN_001b9ee8(arg0);
}
