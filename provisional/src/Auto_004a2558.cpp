// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004a2558(void* arg0, void* arg1, void* arg2) __asm__("Auto_004a2558");
extern "C" void Auto_004a2558(void* arg0, void* arg1, void* arg2) {
void (*fn18)(void*, void*) = (void (*)(void*, void*))(*(void**)((uint8_t*)(*(void**)arg1) + 0x18));
fn18(arg1, arg2);
uint32_t (*fn10)(void*) = (uint32_t (*)(void*))(*(void**)((uint8_t*)(*(void**)arg1) + 0x10));
if (fn10(arg1) != 0) {
    *(uint32_t*)((uint8_t*)arg1 + 0x14) = *(uint32_t*)((uint8_t*)arg2 + 0x14);
}
return;
}
