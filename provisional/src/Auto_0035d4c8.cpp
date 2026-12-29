// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0035d508;
void FUN_0030181c(void*);
extern "C" void Auto_0035d4c8(void* arg0) __asm__("Auto_0035d4c8");
extern "C" void Auto_0035d4c8(void* arg0) {
*(void**)((uint8_t*)arg0) = (void*)(uintptr_t)DAT_0035d508;
void** member = (void**)((uint8_t*)arg0 + 0x18);
if (*member != 0) {
    void* vtable = *(void**)*member;
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vtable + 4);
    fn(*member);
    *member = 0;
}
FUN_0030181c(arg0);
}
