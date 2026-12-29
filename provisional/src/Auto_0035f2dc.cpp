// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0035f31c;
void FUN_0030181c(void*);
extern "C" void Auto_0035f2dc(void* arg0) __asm__("Auto_0035f2dc");
extern "C" void Auto_0035f2dc(void* arg0) {
*(void**)((uint8_t*)arg0) = (void*)(uintptr_t)DAT_0035f31c;
void** member = (void**)((uint8_t*)arg0 + 4);
if (*member != 0) {
    void* vtable = *(void**)*member;
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vtable + 4);
    fn(*member);
    *member = 0;
}
FUN_0030181c(arg0);
}
