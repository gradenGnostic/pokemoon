// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0049f1c4(void* arg0, int32_t arg1) __asm__("Auto_0049f1c4");
extern "C" uint32_t Auto_0049f1c4(void* arg0, int32_t arg1) {
void* p = *(void**)((uint8_t*)arg0 + 0xA0);
if (p == 0) return 0;
if (*(uint32_t*)((uint8_t*)p + 4) == 0) return 0;
void* vt = *(void**)p;
void* fn = *(void**)((uint8_t*)vt + 0x18);
return ((uint32_t (*)(void*))fn)(p) != 0 ? 1u : 0u;
}
