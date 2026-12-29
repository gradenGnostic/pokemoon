// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_001e12d4(uint32_t* arg0, uint32_t arg1) __asm__("Auto_001e12d4");
extern "C" uint32_t* Auto_001e12d4(uint32_t* arg0, uint32_t arg1) {
uint32_t* root = *(uint32_t**)((uint8_t*)arg0 + 0x30);
uint32_t* ip = root;
uint32_t* r2 = *(uint32_t**)((uint8_t*)root + 4);
while (r2) {
uint32_t key = *(uint32_t*)((uint8_t*)r2 + 0x10);
if (key >= arg1) {
ip = r2;
r2 = *(uint32_t**)((uint8_t*)r2 + 8);
} else {
r2 = *(uint32_t**)((uint8_t*)r2 + 0xc);
}
}
if (ip != root) {
uint32_t key = *(uint32_t*)((uint8_t*)ip + 0x10);
if (key <= arg1) root = ip;
}
uint32_t* r0root = *(uint32_t**)((uint8_t*)arg0 + 0x30);
if (root == r0root) return 0;
return *(uint32_t**)((uint8_t*)root + 0x14);
}
