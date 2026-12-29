// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint32_t G_0016ea70[3];
void FUN_0016f658(uint32_t*);
extern "C" void Auto_0016ea70() __asm__("Auto_0016ea70");
extern "C" void Auto_0016ea70() {
uint8_t* r0=(uint8_t*)G_0016ea70;
*r0=0;
r0+=4;
((uint32_t*)r0)[0]=1;
((uint32_t*)r0)[1]=0;
FUN_0016f658(0);
}
