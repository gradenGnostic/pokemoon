// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_499a50(void*, uint32_t);
float sub_499bb4(void*, uint32_t);
extern "C" float Auto_0030f8b4(void* arg0, int32_t arg1, uint32_t arg2) __asm__("_ZN3app4util7G2DUtil13GetAnimeFrameEjj");
extern "C" float Auto_0030f8b4(void* arg0, int32_t arg1, uint32_t arg2) {
void* base = *(void**)((uint8_t*)arg0 + 0x14);
void* entry = *(void**)((uint8_t*)base + (arg1 << 3));
if (sub_499a50(entry, arg2) == 0) return 0.0f;
entry = *(void**)((uint8_t*)base + (arg1 << 3));
return sub_499bb4(entry, arg2);
}
