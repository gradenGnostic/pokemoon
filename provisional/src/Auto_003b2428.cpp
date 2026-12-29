// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_003bbe9c(void*);
void sub_003b44f4(void*);
extern "C" uint32_t* Auto_003b2428(uint32_t* arg0) __asm__("Auto_003b2428");
extern "C" uint32_t* Auto_003b2428(uint32_t* arg0) {
uint8_t* p=(uint8_t*)arg0;
uint32_t* first=*(uint32_t**)p;
if(first!=0){
uint32_t* f3=*(uint32_t**)(p+0x0C);
if(f3!=0){
sub_003bbe9c(f3);
uint32_t* inner=*(uint32_t**)first;
void** vt=*(void***)inner;
reinterpret_cast<void(*)(void*,void*)>(vt[1])(inner,f3);
*(uint32_t**)(p+0x0C)=0;
}
uint32_t* f2=*(uint32_t**)(p+0x08);
if(f2!=0){
uint32_t* first2=*(uint32_t**)p;
sub_003bbe9c(f2);
uint32_t* inner2=*(uint32_t**)first2;
void** vt2=*(void***)inner2;
reinterpret_cast<void(*)(void*,void*)>(vt2[1])(inner2,f2);
*(uint32_t**)(p+0x08)=0;
}
sub_003b44f4(p+0x10);
p[4]=2;
*(uint32_t**)p=0;
}
return arg0;
}
