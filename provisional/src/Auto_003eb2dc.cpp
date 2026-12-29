// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_003EB394[];
extern uint32_t g_003EB398;
void* sub_003ED2C8(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
void* sub_003ECE74(void* arg0, uint32_t arg1);
void* sub_003ED0E4(void* arg0, uint32_t arg1);
void* sub_003ECDBC(void* arg0, void* arg1);
void* sub_003ECE18(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void sub_003ED270(void* arg0, uint32_t arg1);
extern "C" void* Auto_003eb2dc(void* arg0, void* arg1, void* arg2) __asm__("Auto_003eb2dc");
extern "C" void* Auto_003eb2dc(void* arg0, void* arg1, void* arg2) {
void* r = sub_003ED2C8(arg0, arg1, 0x3500u, (void*)g_003EB394, 1u, 1u, 0u, 2u);
*(uint32_t*)r = g_003EB398;
void* t = sub_003ECE74(r, *(uint32_t*)arg2);
*(void**)(*(uint8_t**)((uint8_t*)r + 0x1C)) = t;
void* t2 = sub_003ED0E4(r, *(uint32_t*)((uint8_t*)arg2 + 4));
*(void**)(*(uint8_t**)((uint8_t*)r + 0x20)) = t2;
void* v = sub_003ECDBC(r, *(void**)(*(uint8_t**)((uint8_t*)r + 0x1C)));
*(void**)(*(uint8_t**)((uint8_t*)r + 0x18)) = v;
sub_003ECE18(r, v, *(void**)(*(uint8_t**)((uint8_t*)r + 0x20)), 0u, 0u, 2u);
sub_003ED270(r, 1u);
return r;
}
