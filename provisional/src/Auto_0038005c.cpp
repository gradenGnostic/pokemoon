// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x37f9bc(void*, int32_t, uint32_t, uint32_t, uint32_t, uint32_t);
void fn_0x383638(void*, void*);
void fn_0x51af90(void*, uint32_t);
extern "C" void Auto_0038005c(void* arg0, void* arg1, int32_t arg2) __asm__("_ZN5Field11FieldScript17FieldScriptSystem15CallChildScriptEPNS0_12ScriptObjectEi");
extern "C" void Auto_0038005c(void* arg0, void* arg1, int32_t arg2) {
void* _sptr = *(void**)((uint8_t*)arg0 + 0x50);
if (_sptr == 0) {
}
if (_sptr != arg1) {
}
void* _a = *(void**)((uint8_t*)arg0 + 0x50);
void* _b = *(void**)((uint8_t*)_a + 0x90);
uint32_t _stk0 = *(uint8_t*)((uint8_t*)_b + 0x18);
uint32_t _stk1 = *(uint32_t*)((uint8_t*)_b + 0x10);
uint32_t _r2 = *(uint32_t*)((uint8_t*)_b + 0x0c);
uint32_t _r3 = *(uint32_t*)((uint8_t*)_b + 0x14);
void* _new = fn_0x37f9bc(arg0, arg2, _r2, _r3, _stk0, _stk1);
*(void**)((uint8_t*)arg0 + 0x50) = _new;
void* _r1 = *(void**)((uint8_t*)_new + 0x90);
void* _r0b = *(void**)((uint8_t*)arg1 + 0x90);
fn_0x383638(_r0b, _r1);
*(uint16_t*)((uint8_t*)arg1 + 0x8a) = 1;
fn_0x51af90((void*)((uint8_t*)arg1 + 4), 0xc);
return;
}
