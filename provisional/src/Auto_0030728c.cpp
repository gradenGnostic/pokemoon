// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00350a98(void* arg0);
void* sub_0030cb28(void* arg0);
void* sub_0030c3e4(void* arg0);
extern uint32_t g_lit_003072cc;
extern "C" void* Auto_0030728c(void* arg0) __asm__("Auto_0030728c");
extern "C" void* Auto_0030728c(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = g_lit_003072cc;
*(uint32_t*)(p + 4) = 0;
uint8_t* r = (uint8_t*)sub_00350a98(p + 8);
r = (uint8_t*)sub_0030cb28(r + 20);
r = (uint8_t*)sub_0030c3e4(r + 28);
r = r - 56;
*(uint16_t*)(r + 84) = 0;
*(uint32_t*)(r + 88) = 0;
*(uint32_t*)(r + 92) = 0;
*(uint32_t*)(r + 96) = 0;
*(uint32_t*)(r + 100) = 0;
return r;
}
