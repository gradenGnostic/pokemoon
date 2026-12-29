// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003a9b08(void* arg0, int32_t arg1, float arg2) __asm__("Auto_003a9b08");
extern "C" void Auto_003a9b08(void* arg0, int32_t arg1, float arg2) {
uint8_t* self = (uint8_t*)arg0;
*(float*)(self + 0x20) = arg2;
*(float*)(self + 0x34) = (float)(uint32_t)arg1;
uint32_t flags = *(uint32_t*)(self + 0x1c);
flags |= 1u;
if (arg1 != 0) flags |= 0x20u;
*(uint32_t*)(self + 0x1c) = flags;
}
