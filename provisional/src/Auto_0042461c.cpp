// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0049b7d0(void*, void*);
void FUN_0041fc54(void*, uint8_t*);
extern "C" bool Auto_0042461c(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_0042461c");
extern "C" bool Auto_0042461c(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
(void)arg2; (void)arg3; void* self = arg0; void* o = arg1; uint32_t cmp = FUN_0049b7d0(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(o) + 0x14), *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x3c)); uint8_t res = 0; if (cmp == 0) { uint8_t b = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(self) + 0x38); if (b == 0) res = 1; else { uint8_t tmp = 0; FUN_0041fc54(o, &tmp); } } return res == 1;
}
