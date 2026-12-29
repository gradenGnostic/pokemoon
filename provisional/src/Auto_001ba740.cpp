// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_001794d4(void* arg0, void* arg1);
extern uint32_t lit_001BA790;
extern uint32_t lit_001BA794;
extern "C" void* Auto_001ba740(void* arg0, void* arg1) __asm__("Auto_001ba740");
extern "C" void* Auto_001ba740(void* arg0, void* arg1) {
uint8_t* r4 = (uint8_t*)arg0;
*(uint32_t*)(r4 + 4) = 0;
*(uint32_t*)(r4 + 4) = 1;
*(uint8_t*)(r4 + 8) = 0;
*(uint32_t*)(r4 + 0) = lit_001BA790;
*(uint32_t*)(r4 + 0x0c) = lit_001BA794;
void* v = *(void**)((uint8_t*)arg1 + 4);
f_001794d4(r4 + 0x10, v);
*(uint16_t*)(r4 + 0x14) = 1;
*(uint32_t*)(r4 + 0x18) = 0;
*(uint32_t*)(r4 + 0x1c) = 0;
return r4;
}
