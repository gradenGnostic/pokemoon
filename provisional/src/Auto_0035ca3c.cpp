// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0035d410(void*);
extern "C" uint32_t Auto_0035ca3c(void* arg0) __asm__("Auto_0035ca3c");
extern "C" uint32_t Auto_0035ca3c(void* arg0) {
void* member = *(void**)((uint8_t*)arg0 + 0x658);
if (member == 0) {
    return 1u;
}
if (FUN_0035d410(member) != 0u) {
    return 0u;
}
member = *(void**)((uint8_t*)arg0 + 0x658);
if (member != 0) {
    void* vtable = *(void**)member;
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vtable + 4);
    fn(member);
}
*(void**)((uint8_t*)arg0 + 0x658) = 0;
return 1u;
}
