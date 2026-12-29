// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe3f8(uint32_t*, uint32_t, const uint8_t*, uint32_t);
extern "C" void Auto_001005fc(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_printf_longlong_hex");
extern "C" void Auto_001005fc(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t _flags = *arg0; const uint8_t* _table = (_flags & (1u << 11)) ? (const uint8_t*)"0123456789ABCDEF0X" : (const uint8_t*)"0123456789abcdef0x"; uint8_t* _buf = (uint8_t*)arg0 + 0x24; uint32_t _i = 0; uint32_t _lo = arg2; uint32_t _hi = arg3; do { _buf[_i++] = _table[_lo & 0xF]; uint32_t _n = _hi & 0xF; _lo = (_lo >> 4) | (_n << 28); _hi >>= 4; } while (_lo != 0 || _hi != 0); const uint8_t* _p = _table; uint32_t _pad = 0; if (_flags & (1u << 3)) { if (arg1 == 0x70) { _p = _table + 0x10; _pad = 1; } else if (_i != 0) { _p = _table + 0x11; _pad = 2; } } FUN_002fe3f8(arg0, _i, _p, _pad);
}
