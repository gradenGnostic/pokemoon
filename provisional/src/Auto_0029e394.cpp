// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_002a5b88(uint32_t size, uint32_t align);
extern void sub_00287f9c(void* arg0, void* arg1, void* arg2);
extern "C" void* Auto_0029e394(void* arg0, const uint8_t* arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_0029e394");
extern "C" void* Auto_0029e394(void* arg0, const uint8_t* arg1, uint32_t arg2, uint8_t arg3) {
uint8_t* node = (uint8_t*)sub_002a5b88(0x90, 4);
if (node == 0) return 0;
*(uint32_t*)(node + 0) = 0;
*(uint32_t*)(node + 4) = 0;
*(uint32_t*)(node + 0x88) = 0;
node[0x8c] = 0;
uint8_t* dst = node + 8;
uint32_t i = 0;
uint8_t c = arg1[0];
while (1) {
    i++;
    *dst++ = c;
    c = arg1[i];
    if (c == 0) break;
    if (i >= 0x7f) break;
}
*dst = 0;
*(uint32_t*)(node + 0x88) = arg2;
node[0x8c] = arg3;
sub_00287f9c(arg0, (uint8_t*)arg0 + 4, node);
return node;
}
