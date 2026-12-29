// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002fe6f4(void);
extern "C" int32_t Auto_001007e0(void* arg0) __asm__("Auto_001007e0");
extern "C" int32_t Auto_001007e0(void* arg0) {
uint8_t* _p = (uint8_t*)arg0; uint32_t _flags = *(uint32_t*)(_p + 0x0c); if ((_flags & 3u) == 0) { void* _e = FUN_002fe6f4(); *(uint32_t*)_e = 1; return -1; } int32_t _r0; if (_flags & (1u << 5)) { _r0 = *(int32_t*)(_p + 0x28); } else { int32_t _r3 = *(int32_t*)(_p + 0x18); _r0 = *(int32_t*)(_p + 0x04); _r0 += _r3; _r3 = *(int32_t*)(_p + 0x10); _r0 -= _r3; } uint8_t* _q = _p + 0x40; uint8_t _b = _q[4]; if (_b != 0) { uint8_t _c = _q[5]; _r0 -= _c; return _r0; } if (_flags & (1u << 19)) { if (_r0 > 0) _r0 -= 1; } return _r0;
}
