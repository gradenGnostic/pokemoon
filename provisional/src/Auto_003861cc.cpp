// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0x386254;
void fn_0x340f18(void*);
void* fn_0x49780c(void*, uint32_t);
extern "C" void* Auto_003861cc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN5Field13PokemonSearch12DataAccessorC1EPv");
extern "C" void* Auto_003861cc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg2;
(void)arg3;
*(uint32_t*)((uint8_t*)arg0 + 4) = 0;
*(void**)((uint8_t*)arg0) = g_0x386254;
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
uint32_t _sp[4];
fn_0x340f18(_sp);
*_sp = arg1;
void* _r0 = fn_0x49780c(_sp, 0);
*(void**)((uint8_t*)arg0 + 4) = _r0;
if (_r0 == 0) {
}
return arg0;
}
