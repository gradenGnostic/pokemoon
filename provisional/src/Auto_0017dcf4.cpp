// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00106320(uint32_t*);
void FUN_00107750();
void svc_00000023(void*);
int32_t svc_00000019(void*);
extern "C" void Auto_0017dcf4(uint32_t* arg0) __asm__("Auto_0017dcf4");
extern "C" void Auto_0017dcf4(uint32_t* arg0) {
uint32_t r6=0;
if (*((uint8_t*)arg0+0x11c)){
uint32_t* r5=(uint32_t*)((uint8_t*)arg0+0x118);
if (*r5){svc_00000023((void*)*r5);*r5=0;}
}
uint32_t tmp=0;
uint32_t* r5=(uint32_t*)((uint8_t*)arg0+0x118);
int32_t r0;
if (*r5==0){
r0=FUN_00106320(&tmp);
if (r0>=0){*r5=tmp;r0=0;}
} else {r0=0;}
if (r0<0) FUN_00107750();
r0=svc_00000019((void*)*r5);
if (r0<0) FUN_00107750();
*((uint8_t*)arg0+0x11c)=1;
}
