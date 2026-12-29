// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_0031b6e4(void);
extern uint32_t f_00492614(void*, uint32_t);
extern uint32_t f_00492588(void*, uint32_t);
extern uint32_t f_00490a14(void*);
extern uint32_t f_00491f88(void*);
extern uint32_t f_00491ef8(void*);
extern void f_003158a4(uint32_t, uint32_t);
extern uint32_t f_0031587c(uint32_t);
extern uint32_t f_0031b6b4(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_0031a74c(void* arg0) __asm__("Auto_0031a74c");
extern "C" void* Auto_0031a74c(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t v6 = f_0031b6e4();
uint32_t v8 = f_00492614(arg0, 2);
uint32_t v7 = f_00492588(arg0, 2);
void* c = *(void**)(p + 0xc);
uint32_t v5 = (uint32_t)(uint8_t)f_00490a14(c);
uint32_t sb = f_00491f88(*(void**)(p + 0xc));
uint32_t t = f_00491ef8(*(void**)(p + 0xc));
f_003158a4(sb, t);
uint16_t r = (uint16_t)f_0031587c(2);
f_0031b6b4((uint32_t)(uint8_t)v6, (uint32_t)r, (uint32_t)(uint16_t)v8, (uint32_t)(uint16_t)v7, v5);
return *(void**)(p + 0xc);
}
