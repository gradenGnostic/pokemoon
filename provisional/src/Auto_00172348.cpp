// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001723A8;
void FUN_00171d94(void*);
uint32_t FUN_00171478(void);
uint32_t FUN_00104bc4(void);
extern "C" int32_t Auto_00172348(uint32_t arg0) __asm__("Auto_00172348");
extern "C" int32_t Auto_00172348(uint32_t arg0) {
struct { uint32_t f0; uint32_t f1; uint8_t f2; uint8_t f3; } s; s.f0=DAT_001723A8; s.f1=arg0; s.f2=0; s.f3=0; FUN_00171d94(&s); if(s.f3!=0) return (int32_t)(int8_t)s.f2; uint32_t r5=FUN_00171478(); uint32_t r0v=FUN_00104bc4(); if((r5<=arg0)&&(arg0<(r5+r0v))) return 1; return 0;
}
