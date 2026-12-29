// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002afefc(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002afefc");
extern "C" uint32_t Auto_002afefc(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t v; uint32_t ip; uint8_t* sentinel; uint8_t* node; uint8_t* n;
v = *arg1;
if ((v & 0x1FU) != 0) {
    return 0;
}
ip = (arg3 + 3U) & ~3U;
sentinel = arg0 + 0x84;
node = *(uint8_t**)(arg0 + 0x84);
while (node != sentinel) {
    n = node - 0x0C;
    *(uint32_t*)(n + 0) = v;
    *(uint32_t*)(n + 4) = ip;
    node = *(uint8_t**)node;
    v += ip;
}
sentinel = arg0 + 0x38;
node = *(uint8_t**)(arg0 + 0x38);
while (node != sentinel) {
    n = node - 0x0C;
    *(uint32_t*)(n + 0) = v;
    *(uint32_t*)(n + 4) = ip;
    node = *(uint8_t**)node;
    v += ip;
}
sentinel = arg0 + 0xD0;
node = *(uint8_t**)(arg0 + 0xD0);
while (node != sentinel) {
    n = node - 0x0C;
    *(uint32_t*)(n + 0) = v;
    *(uint32_t*)(n + 4) = ip;
    node = *(uint8_t**)node;
    v += ip;
}
*(uint32_t*)(arg0 + 0x10C) = ip;
if ((int32_t)(v - arg2) <= 0) {
    return 1;
}
return 0;
}
