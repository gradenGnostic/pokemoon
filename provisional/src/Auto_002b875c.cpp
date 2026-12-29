// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_002b8798;
extern float DAT_002b879c;
extern "C" void Auto_002b875c(float arg0, void* arg1) __asm__("Auto_002b875c");
extern "C" void Auto_002b875c(float arg0, void* arg1) {
uint8_t* t=(uint8_t*)arg1;
float s1=arg0+DAT_002b8798;
if (s1<DAT_002b879c) s1=DAT_002b879c;
float s0=*(float*)(t+0x44);
if (s0!=s1) {
  uint16_t r1=*(uint16_t*)(t+0x20);
  *(float*)(t+0x44)=s1;
  r1=(uint16_t)(r1|8);
  *(uint16_t*)(t+0x20)=r1;
}
}
