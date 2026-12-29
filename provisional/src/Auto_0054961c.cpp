// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *g_549680;
void FUN_190d74(void *);
extern "C" void Auto_0054961c(void* arg0) __asm__("Auto_0054961c");
extern "C" void Auto_0054961c(void* arg0) {
uint32_t i;
void **e;
if (*(void **)((uint8_t *)arg0 + 8) == 0) return;
for (i = 0; i < *g_549680; i++) {
    e = (void **)(*(uint8_t **)((uint8_t *)arg0 + 8) + i * 20);
    ((void (*)(void *))e[0])(e);
}
FUN_190d74(*(void **)((uint8_t *)arg0 + 8));
*(void **)((uint8_t *)arg0 + 8) = 0;
}
