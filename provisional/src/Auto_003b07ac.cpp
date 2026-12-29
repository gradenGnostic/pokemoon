// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003b07ac(int32_t arg0, int32_t arg1) __asm__("Auto_003b07ac");
extern "C" void Auto_003b07ac(int32_t arg0, int32_t arg1) {
uint32_t *ptr;
ptr = *(uint32_t **)0x003B07D0u;
if (*ptr == 0) {
    *ptr = (uint32_t)arg0;
}
ptr = *(uint32_t **)0x003B07D4u;
if (*ptr == 0) {
    *ptr = (uint32_t)arg1;
}
}
