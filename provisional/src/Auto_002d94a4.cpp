// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t lit_002d94dc;
extern "C" void* Auto_002d94a4(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_002d94a4");
extern "C" void* Auto_002d94a4(void* arg0, uint32_t arg1, void* arg2) {
if (arg2) {
 uint8_t* src = (uint8_t*)arg2;
 *(uint32_t*)((uint8_t*)arg0 + 0) = *(uint32_t*)(src + 0x1c);
 *(uint32_t*)((uint8_t*)arg0 + 4) = *(uint32_t*)(src + 0x20);
 *(uint32_t*)((uint8_t*)arg0 + 8) = *(uint32_t*)(src + 0x24);
} else {
 uint32_t c = lit_002d94dc;
 *(uint32_t*)((uint8_t*)arg0 + 0) = c;
 *(uint32_t*)((uint8_t*)arg0 + 4) = c;
 *(uint32_t*)((uint8_t*)arg0 + 8) = c;
}
return arg0;
}
