// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0010be74(void* arg0) __asm__("Auto_0010be74");
extern "C" void Auto_0010be74(void* arg0) {
uint32_t ip = *(uint32_t*)((uint8_t*)arg0 + 0x310);
uint32_t r1 = *(uint32_t*)((uint8_t*)arg0 + 0x314);
uint32_t r2 = *(uint32_t*)((uint8_t*)arg0 + 0x318);
uint32_t r3 = *(uint32_t*)((uint8_t*)arg0 + 0x31c);
r1 = ip + r1;
r2 = ip + r2;
uint32_t ip2 = *(uint8_t*)((uint8_t*)arg0 + 0x320);
r2 = r2 - 1;
*(uint32_t*)((uint8_t*)arg0 + 0x354) = r1;
*(uint32_t*)((uint8_t*)arg0 + 0x358) = r2;
r3 = r3 << 24;
*(uint32_t*)((uint8_t*)arg0 + 0x350) = r3;
ip2 = ip2 + 0x18;
*(uint32_t*)((uint8_t*)arg0 + 0x34c) = ip2;
}
