// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* DAT_00100944;
uint32_t DAT_00100948;
uint32_t DAT_0010094c;
extern "C" void Auto_00100910(uint32_t arg0) __asm__("Auto_00100910");
extern "C" void Auto_00100910(uint32_t arg0) {
uint8_t* A = DAT_00100944;
uint8_t* r1 = A + 0x44;
uint8_t* r3 = A - 0x7c;
*(void**)(r1 + 0x20) = (void*)r3;
*(void**)(r1 + 0x1c) = (void*)A;
uint32_t r4 = DAT_00100948;
uint32_t idx = 0x37u;
uint32_t r0 = arg0;
while (true) {
uint32_t cur = idx;
--idx;
if (cur == 0) break;
uint32_t t = (r0 >> 16) + r0;
*(uint32_t*)(r3 + idx * 4u) = t;
r0 = r0 * DAT_0010094c + r4;
}
}
