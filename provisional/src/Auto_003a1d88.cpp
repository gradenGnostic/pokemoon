// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t lit_003A1E4C;
extern uint32_t lit_003A1E50;
extern "C" void Auto_003a1d88(void* arg0) __asm__("Auto_003a1d88");
extern "C" void Auto_003a1d88(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)(base + 0x6AC) = 0;
*(uint32_t*)(base + 0x6B0) = 0;
*(uint8_t*)(base + 0x6B4) = 0;
*(uint32_t*)(base + 0x6B8) = lit_003A1E4C;
*(uint32_t*)(base + 0x6BC) = lit_003A1E4C;
*(uint32_t*)(base + 0x6C0) = lit_003A1E4C;
*(uint32_t*)(base + 0x6C4) = lit_003A1E4C;
*(uint32_t*)(base + 0x6C8) = lit_003A1E4C;
*(uint32_t*)(base + 0x6CC) = lit_003A1E4C;
*(uint32_t*)(base + 0x6D0) = lit_003A1E50;
*(uint16_t*)(base + 0x6D4) = 0xFFFFu;
*(uint32_t*)(base + 0x6D8) = lit_003A1E4C;
*(uint32_t*)(base + 0x6DC) = lit_003A1E4C;
*(uint32_t*)(base + 0x6E0) = lit_003A1E4C;
*(uint32_t*)(base + 0x6E4) = lit_003A1E4C;
*(uint32_t*)(base + 0x6E8) = lit_003A1E4C;
*(uint32_t*)(base + 0x6EC) = lit_003A1E4C;
*(uint32_t*)(base + 0x6F0) = lit_003A1E50;
for (uint32_t off = 0x6F4; off <= 0x740; off += 4) {
    *(uint32_t*)(base + off) = 0;
}
return;
}
