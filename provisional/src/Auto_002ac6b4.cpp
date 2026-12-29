// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002ac6b4(void* arg0, int32_t arg1, void* arg2, int32_t arg3, float arg4) __asm__("Auto_002ac6b4");
extern "C" void Auto_002ac6b4(void* arg0, int32_t arg1, void* arg2, int32_t arg3, float arg4) {
uint8_t* self = (uint8_t*)arg0; uint32_t flags = 0; uint32_t v = *(uint32_t*)((uint8_t*)arg2 + 0x18); if (v & 1) flags |= 1; if (v & 2) flags |= 2; if (v & 4) flags |= 4; if (v & 8) flags |= 8; if (v & 0x10) flags |= 0x10; if (*(uint8_t*)((uint8_t*)arg2 + 0x29)) flags |= 0x20; void* vt = *(void**)self; void (*fn)(void*, int32_t, void*, int32_t, uint32_t, float) = (void(*)(void*, int32_t, void*, int32_t, uint32_t, float))(*(void**)((uint8_t*)vt + 0x10)); fn((void*)self, arg1, (void*)arg2, arg3, flags, arg4);
}
