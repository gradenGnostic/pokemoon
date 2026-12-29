// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_00491fb4(void* arg0);
extern uint32_t f_00491a68(void* arg0);
extern uint32_t f_00491124(void* arg0, void* arg1);
extern void f_00319ea0(void* arg0, uint32_t arg1);
extern void f_00319ecc(void* arg0, void* arg1);
extern void f_00319da4(void* arg0, uint32_t arg1);
extern void f_0031a2e0(void* arg0, uint32_t arg1);
extern void f_0031a1ec(void* arg0, uint32_t arg1);
extern void f_0031a218(void* arg0, uint32_t arg1);
extern void f_0031a244(void* arg0, uint32_t arg1);
extern uint32_t f_00491ef8(void* arg0);
extern uint32_t f_00491f88(void* arg0);
extern void f_003158a4(uint32_t arg0, uint32_t arg1);
extern uint32_t f_0031587c(uint32_t arg0);
extern void f_0031a18c(void* arg0, uint32_t arg1);
extern void f_0031a020(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_0031c83c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0031c83c");
extern "C" uint32_t Auto_0031c83c(uint8_t* arg0, uint8_t* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p = (uint8_t*)arg1;
uint8_t* obj = (uint8_t*)0 + *(uint32_t*)(self + 0xC);
if ((f_00491fb4(obj) == (uint32_t)p[4]) && (f_00491a68(obj) == *(uint32_t*)p) && (f_00491124(obj, p + 6) != 0)) {
    f_00319ea0(obj, 0);
    return 1;
}
f_00319ea0(obj, 1);
f_00319ecc(obj, p + 6);
f_00319da4(obj, (uint32_t)p[4]);
f_0031a2e0(obj, 0);
f_0031a1ec(obj, 0);
f_0031a218(obj, 0);
f_0031a244(obj, 0);
uint32_t t = f_00491ef8(obj);
uint32_t v = f_00491f88(obj);
f_003158a4(v, t);
uint32_t r = f_0031587c(0x16);
f_0031a18c(obj, r & 0xFFu);
f_0031a020(obj, 0);
return 0;
}
