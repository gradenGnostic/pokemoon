// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0026f044(void *arg0);
extern "C" uint32_t Auto_00485030(uint8_t* arg0) __asm__("Auto_00485030");
extern "C" uint32_t Auto_00485030(uint8_t* arg0) {
uint8_t *p = *(uint8_t **)(arg0 + 4);
if (p[4] == 0) {
    return 0;
}
uint8_t *q = *(uint8_t **)p;
if (*(uint8_t *)(q + 0x44) != 0) {
    return 0;
}
uint32_t buf[3];
buf[0] = 0;
buf[1] = 0;
buf[2] = 0;
if (FUN_0026f044((void *)buf) != 0) {
    return buf[0];
}
return 0;
}
