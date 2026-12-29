// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0x397988;
extern float g_0x39798C;
extern float g_0x397990;
void* fn_0x3577c8(void*);
void* fn_0x357174(void*, int32_t);
void* fn_0x356964(void*, int32_t);
void fn_0x3568a4(void*, int32_t, int32_t, void*, void*, int32_t, int32_t);
void fn_0x35be88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_003978b0(void* arg0) __asm__("_ZN5Field7Encount13EncountEffect5SetupEv");
extern "C" void Auto_003978b0(void* arg0) {
uint8_t* _b = (uint8_t*)arg0;
uint8_t _idx = _b[4];
void* _base = g_0x397988;
uint32_t* _entry = (uint32_t*)((uint8_t*)_base + (uintptr_t)_idx * 8);
uint32_t _w0 = _entry[0];
uint32_t _w1 = _entry[1];
void* _target = (void*)(_b + ((int32_t)_w1 >> 1));
void* (*_fn)(void*);
if (_w1 & 1) {
    void** _vt = *(void***)_target;
    _fn = (void*(*)(void*))*(void**)((uint8_t*)_vt + _w0);
} else {
    _fn = (void*(*)(void*))_w0;
}
void* _vr = _fn(_target);
void* _r5 = fn_0x3577c8(_vr);
void* _r4 = fn_0x357174(_r5, 1);
void* _r0 = fn_0x356964(_r5, 1);
if (_r4 == 0 && _r0 == 0) {
    fn_0x35be88(0, 0, 0, 0);
    return;
}
if (_r4 != 0 && _r0 != 0) {
    uint8_t _stack[0x34];
    float _s0 = g_0x39798C;
    float _s1 = g_0x397990;
    float* _f = (float*)(_stack + 0x10);
    for (int32_t _i = 0; _i < 6; ++_i) {
        _f[_i] = _s0;
    }
    *(float*)(_stack + 0x28) = _s0;
    *(float*)(_stack + 0x2c) = _s1;
    void* _arg4 = (void*)(_stack + 0x20);
    fn_0x3568a4(_r5, 1, 1, (void*)(_stack + 0x10), _arg4, 2, 0);
}
return;
}
