// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t fn_0x3740d0(void*, uint16_t, int32_t);
void* fn_0x49d34c(void*, uint16_t);
void fn_0x38d544(void*, void*);
int32_t fn_0x49d968(void*);
extern void* g_0x37481C;
void fn_0x3ad2a0(void*, uint32_t, uint32_t);
extern "C" uint8_t* Auto_003747ac(void* arg0) __asm__("_ZN5Field10FieldSound28ChangeFieldBGMByPokeRideLandEv");
extern "C" uint8_t* Auto_003747ac(void* arg0) {
uint8_t _buf[12];
int32_t _r5 = fn_0x3740d0(arg0, *(uint16_t*)((uint8_t*)arg0 + 0x1c), 1);
void* _t = fn_0x49d34c(*(void**)((uint8_t*)arg0 + 8), *(uint16_t*)((uint8_t*)arg0 + 0x1c));
fn_0x38d544(_buf, _t);
int32_t _r0 = fn_0x49d968(_buf);
if (_r0 != 0 && _r5 == -1) {
    void* _c = g_0x37481C;
    *(void**)((uint8_t*)arg0 + 0x18) = _c;
    fn_0x3ad2a0(_c, 0x3c, 0);
}
return _buf;
}
