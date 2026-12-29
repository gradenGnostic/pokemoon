// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00108a70(void* arg0, uint32_t arg1) __asm__("__aeabi_memclr");
extern "C" void Auto_00108a70(void* arg0, uint32_t arg1) {
uint8_t *p = (uint8_t *)arg0;
uint32_t n = arg1;
while (n > 0U) {
    *p = 0;
    p++;
    n--;
}
}
