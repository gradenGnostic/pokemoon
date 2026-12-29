// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_003edaa4(uint8_t* arg0) __asm__("Auto_003edaa4");
extern "C" uint8_t* Auto_003edaa4(uint8_t* arg0) {
uint8_t** g = (uint8_t**)(uintptr_t)0x003EDC10;
if (*g) ((void(*)(uint32_t,uint32_t,uint32_t))(uintptr_t)0x001074BC)(0u,0u,0u);
*g = arg0;
int32_t v = ((int32_t(*)(void))(uintptr_t)0x00172A14)();
switch (v) {
case 0: return (uint8_t*)1;
case 1: return (uint8_t*)2;
case 2: return (uint8_t*)3;
case 3: return (uint8_t*)5;
case 4: return (uint8_t*)4;
case 5: return (uint8_t*)7;
case 6: return (uint8_t*)9;
case 7: return (uint8_t*)8;
case 8: return (uint8_t*)0xA;
default: return (uint8_t*)0;
}
}
