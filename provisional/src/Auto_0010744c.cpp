// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0010744c(uint32_t* arg0) __asm__("Auto_0010744c");
extern "C" void Auto_0010744c(uint32_t* arg0) {
uint32_t*inner=(uint32_t*)arg0[1];uint32_t count=inner[3];uint32_t i=0;if(count==0)return;while(true){inner=(uint32_t*)arg0[1];uint32_t*arr=(uint32_t*)inner[2];float threshold=*reinterpret_cast<float*>(inner+7);uint32_t*elem=(uint32_t*)arr[i*7];float s0=*reinterpret_cast<float*>(elem+7);float s1=*reinterpret_cast<float*>(elem+8);if(s0==threshold){float cmp=*reinterpret_cast<float*>(inner+8);if(s1==cmp){arg0[8]=i;return;}}count=inner[3];if(++i>=count)break;}
}
