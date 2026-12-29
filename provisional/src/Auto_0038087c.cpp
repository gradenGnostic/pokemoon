// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x1074bc(uint32_t, uint32_t, uint32_t);
extern void* g_0x380958;
extern void* g_0x38095C;
void* fn_0x379034(uint16_t, void*);
void fn_0x15a8b0(void*, void*, void*, void*);
void fn_0x378f80(void*, void*);
void fn_0x379094(void*, void*);
void fn_0x35be88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_0038087c(void* arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3) __asm__("_ZN5Field11FieldScript17FieldScriptSystem20InitializeZoneScriptEPvjt");
extern "C" void Auto_0038087c(void* arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3) {
void* _r4 = arg0;
uint32_t _r7 = arg1;
uint32_t _r8 = arg2;
uint16_t _r6 = arg3;
void* _r0 = *(void**)((uint8_t*)_r4 + 0x2c);
void* _r5 = *(void**)_r0;
if (_r5 == 0) {
    fn_0x1074bc(0, 0, 0);
    return;
}
uint16_t _hr = *(uint16_t*)((uint8_t*)_r5 + 0x88);
if (_hr != 0) {
    fn_0x35be88(0, 0, 0, 0);
    return;
}
*(uint16_t*)((uint8_t*)_r4 + 0x58) = _r6;
*(uint32_t*)((uint8_t*)_r4 + 0x5c) = _r7;
*(uint32_t*)((uint8_t*)_r4 + 0x60) = _r8;
if (_r7 == 0) {
}
void* _g1 = g_0x38095C;
uint16_t _z = *(uint16_t*)((uint8_t*)_r4 + 0x58);
void* _ret = fn_0x379034(_z, _g1);
*(void**)((uint8_t*)_r5 + 0x9c) = _ret;
void* _r1 = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)_r4 + 0x5c);
void* _r2 = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)_r4 + 0x60);
void* _g0 = g_0x380958;
fn_0x15a8b0(_r5, _r1, _r2, _g0);
void* _r1b = *(void**)((uint8_t*)_r5 + 0x9c);
fn_0x378f80(_r5, _r1b);
*(uint8_t*)((uint8_t*)_r5 + 0x98) = 1;
void* _r1c = *(void**)((uint8_t*)_r4 + 0x24);
fn_0x379094(_r5, _r1c);
*(uint8_t*)((uint8_t*)_r4 + 0x70) = 0;
*(int32_t*)((uint8_t*)_r4 + 0x74) = -1;
return;
}
