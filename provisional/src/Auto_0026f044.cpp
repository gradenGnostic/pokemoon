// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0026f044(uint32_t* arg0, void* arg1) __asm__("Auto_0026f044");
extern "C" uint32_t Auto_0026f044(uint32_t* arg0, void* arg1) {
uint8_t *base = (uint8_t *)arg1;
uint8_t flag = base[0x4a];
uint8_t *p = base + 0x2004;
if (flag != 0 && p[0x17] != 0) {
    uint32_t len = *(uint32_t *)(p + 0xc);
    uint32_t ptr = *(uint32_t *)(p + 0x10);
    if (len > 1) {
        uint8_t last = ((uint8_t *)ptr)[len - 1];
        if (last == 0) {
            arg0[0] = ptr;
            arg0[1] = len - 1;
            return 1;
        }
    }
}
return 0;
}
