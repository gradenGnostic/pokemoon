// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003c5734;
extern "C" void* Auto_003c56c8(void* arg0, uint32_t arg1) __asm__("Auto_003c56c8");
extern "C" void* Auto_003c56c8(void* arg0, uint32_t arg1) {
void* vtbl = *(void**)arg0;
void* (*fn)(void*, uint32_t) = *(void* (**)(void*, uint32_t))vtbl;
uint8_t* r = (uint8_t*)fn(arg0, 0x30u);
if (r == 0) return (void*)0;
*(uint32_t*)(r + 0x14) = 0xFFFFFFFFu;
*(void**)(r + 0x0C) = arg0;
*(uint32_t*)(r + 0x10) = arg1;
*(uint32_t*)(r + 0x00) = DAT_003c5734;
*(uint32_t*)(r + 0x04) = 3u;
*(uint32_t*)(r + 0x08) = 0xDu;
*(uint8_t*)(r + 0x24) = 6u;
*(uint8_t*)(r + 0x25) = 0u;
*(uint16_t*)(r + 0x26) = 0u;
*(uint16_t*)(r + 0x28) = 0u;
*(uint16_t*)(r + 0x2A) = 0u;
*(uint16_t*)(r + 0x2C) = 0u;
return r;
}
