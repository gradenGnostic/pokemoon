// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0016A8C0;
extern uint32_t DAT_0016A8C4;
void FUN_00175f7c(void *arg0);
extern "C" void* Auto_0016a844(void* arg0) __asm__("Auto_0016a844");
extern "C" void* Auto_0016a844(void* arg0) {
*(uint32_t *)arg0 = DAT_0016A8C0;
*(uint32_t *)((uint8_t *)arg0 + 8) = 0;
for (int32_t i = 0; i < 5; i++) {
    uintptr_t p = (uintptr_t)*(uint32_t *)((uint8_t *)arg0 + 0x0C + (uintptr_t)i * 4);
    if (p != 0) {
        uintptr_t vptr = (uintptr_t)*(uint32_t *)p;
        void (*fn)(void *) = (void (*)(void *))(uintptr_t)*(uint32_t *)(vptr + 0x30);
        fn((void *)p);
    }
}
uint8_t *s = (uint8_t *)arg0 + 0xF4;
*(uint32_t *)s = DAT_0016A8C4;
if (*(uint32_t *)(s + 0x24) != 0) *(uint32_t *)(s + 0x24) = 0;
FUN_00175f7c((void *)s);
s = s - 0x3C;
*(uint32_t *)s = DAT_0016A8C4;
if (*(uint32_t *)(s + 0x24) != 0) *(uint32_t *)(s + 0x24) = 0;
FUN_00175f7c((void *)s);
return (void *)(s - 0xB8);
}
