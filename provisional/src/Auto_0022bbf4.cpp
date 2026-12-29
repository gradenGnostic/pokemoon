// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_00242f0c(void*);
extern "C" void FUN_00240c90(void*);
extern "C" void FUN_00242b3c(void);
extern uint32_t G_0022bbf4_val;
extern uint32_t G_0022bbf4_table[];
extern "C" void Auto_0022bbf4(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0022bbf4");
extern "C" void Auto_0022bbf4(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t t=FUN_00242f0c((void*)arg1);
t=(t<<17)>>17;
if(t==0||t>0x35){
uint32_t stack[5];
stack[3]=G_0022bbf4_val;
FUN_00240c90(stack);
FUN_00242b3c();
}else{
uint32_t* table=(uint32_t*)G_0022bbf4_table;
uint32_t fn=table[t-1];
if(fn!=0){
((void(*)(void*,uint32_t))fn)((void*)arg1,arg2);
return;
}
}
}
