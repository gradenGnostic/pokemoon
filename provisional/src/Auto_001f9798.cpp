// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001f97d8;
extern void* DAT_001f97dc;
extern "C" void* Auto_001f9798(void* arg0) __asm__("Auto_001f9798");
extern "C" void* Auto_001f9798(void* arg0) {
void* member = *(void**)((uint8_t*)arg0 + 0x70);
*(void**)arg0 = DAT_001f97d8;
if (member) {
    void* vtable = *(void**)((uint8_t*)member + 0);
    void* fn = *(void**)((uint8_t*)vtable + 4);
    ((void (*)(void*))fn)(member);
}
*(void**)arg0 = DAT_001f97dc;
*(uint32_t*)((uint8_t*)arg0 + 4) = 0;
return arg0;
}
