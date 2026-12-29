// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003d7024(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003d7024");
extern "C" void Auto_003d7024(void* arg0, uint32_t arg1, uint32_t arg2) {
void* inner = *(void**)((uint8_t*)arg0 + 0x84);
if (inner != 0) {
    void** vt = *(void***)inner;
    ((void (*)(void*))vt[4])(inner);
}
}
