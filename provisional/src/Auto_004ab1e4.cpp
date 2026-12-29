// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004ab1e4(int32_t arg0, uint32_t* arg1, uint8_t* arg2) __asm__("Auto_004ab1e4");
extern "C" uint32_t Auto_004ab1e4(int32_t arg0, uint32_t* arg1, uint8_t* arg2) {
uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0)) + 0x208;
uint32_t ip = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0)) + 0x224);
uint32_t r0 = 0;
uint32_t limit = ip & 3;
if (limit == 0) return 0;
while (true) {
if (ip & 4) {
uint8_t* entry = base + r0 * 8;
uint32_t e0 = *reinterpret_cast<uint32_t*>(entry);
uint32_t e1 = *reinterpret_cast<uint32_t*>(entry + 4);
uint32_t diff = arg1[0] ^ e0;
if ((diff | e1) != 0) {
r0++;
limit = ip & 3;
if (limit <= r0) return 0;
continue;
}
} else {
uint8_t* entry = base + r0 * 8;
uint32_t e0 = *reinterpret_cast<uint32_t*>(entry);
uint32_t e1 = *reinterpret_cast<uint32_t*>(entry + 4);
uint32_t diff0 = arg1[2] ^ e0;
uint32_t diff1 = arg1[3] ^ e1;
if ((diff0 | diff1) != 0) {
r0++;
limit = ip & 3;
if (limit <= r0) return 0;
continue;
}
}
if (arg2 != 0) *arg2 = *(base + r0 + 0x20);
return 1;
}
}
