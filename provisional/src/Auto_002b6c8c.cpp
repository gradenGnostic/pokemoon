// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_002b6c8c(void* arg0) __asm__("Auto_002b6c8c");
extern "C" int32_t Auto_002b6c8c(void* arg0) {
void* ip = arg0; void* r1 = *(void**)((uint8_t*)ip + 4); uint32_t r3 = 0x80; int32_t r0 = 0; while (r1 != (void*)((uint8_t*)ip + 4)) { uint8_t r4v = *(uint8_t*)((uint8_t*)r1 - 0x73); uint32_t r2 = *(uint32_t*)((uint8_t*)r1 - 0xc0); r2 += r4v; if (r2 > 127) r2 = 127; if (r3 > r2) { r0 = (int32_t)((uintptr_t)r1 - 0x110); r3 = r2; } r1 = *(void**)r1; } return r0;
}
