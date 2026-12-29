// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void* arg0);
void FUN_00107730(void* arg0);
extern "C" void Auto_00524fa0(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00524fa0");
extern "C" void Auto_00524fa0(uint8_t* arg0, uint8_t* arg1) {
FUN_001076a8((void*)(arg0 + 12));
if (*(void**)arg1 == (void*)arg1) {
    *(void**)(arg0 + 8) = 0;
} else {
    if (*(void**)(arg0 + 8) == (void*)arg1) *(void**)(arg0 + 8) = *(void**)(arg1 + 4);
    void* nxt = *(void**)arg1;
    void* prv = *(void**)(arg1 + 4);
    *(void**)prv = nxt;
    *(void**)((uint8_t*)nxt + 4) = prv;
}
*(void**)(arg1 + 4) = 0;
*(void**)arg1 = 0;
*(void**)(arg1 + 8) = 0;
*(void**)(arg1 + 12) = 0;
FUN_00107730((void*)(arg0 + 12));
}
