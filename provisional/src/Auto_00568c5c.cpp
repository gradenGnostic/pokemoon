// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00568c5c(void *arg0, void *arg1);
extern "C" void Auto_00568c5c(void* arg0, void* arg1) __asm__("Auto_00568c5c");
extern "C" void Auto_00568c5c(void* arg0, void* arg1) {
uint8_t *l_r5;
uint8_t *l_r4;
uintptr_t l_next;
if (arg1 == 0) {
    return;
}
l_r5 = (uint8_t *)arg0;
l_r4 = (uint8_t *)arg1;
do {
    FUN_00568c5c((void *)l_r5, (void *)(uintptr_t)*(uintptr_t *)(l_r4 + 12));
    {
        uintptr_t l_old = *(uintptr_t *)(l_r5 + 4);
        l_next = *(uintptr_t *)(l_r4 + 8);
        *(uintptr_t *)(l_r4 + 12) = l_old;
        *(uintptr_t *)(l_r5 + 4) = (uintptr_t)l_r4;
    }
    l_r4 = (uint8_t *)l_next;
} while (l_r4 != 0);
}
