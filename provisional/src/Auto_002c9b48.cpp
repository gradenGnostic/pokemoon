// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" double Auto_002c9b48(void* arg0, float arg1, float arg2) __asm__("_ZN3App4Tool10MapManager12MovePositionEff");
extern "C" double Auto_002c9b48(void* arg0, float arg1, float arg2) {
volatile uint32_t _unused = *(const volatile uint32_t*)((const uint8_t*)arg0 + 0x170); (void)_unused; float _rx = *(const float*)((const uint8_t*)arg0 + 0x174) + arg1; float _ry = *(const float*)((const uint8_t*)arg0 + 0x178) + arg2; double _r; float _t[2] = {_rx, _ry}; __builtin_memcpy(&_r, _t, sizeof(_r)); return _r;
}
