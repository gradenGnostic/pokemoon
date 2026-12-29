// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void* arg0);
extern "C" void Auto_0054b47c(void* arg0) __asm__("Auto_0054b47c");
extern "C" void Auto_0054b47c(void* arg0) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 8);
if (p != 0) {
    uint8_t* base = p - 8;
    void (*fn)(void*) = *(void (**)(void*))base;
    if (fn != 0) {
        fn(base);
    } else {
        FUN_002feaa8(base);
    }
    *(uint8_t**)((uint8_t*)arg0 + 8) = 0;
}
}
