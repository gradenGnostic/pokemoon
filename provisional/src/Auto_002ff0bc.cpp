// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_002ff0bc_init0[3];
extern uint32_t FUN_002ff0bc_init1[3];
extern uint32_t FUN_002ff0bc_table0[];
extern uint32_t FUN_002ff0bc_table1[];
void FUN_002ff190(uint32_t*,const uint32_t*,uint32_t);
void FUN_002ff1c0(uint32_t*,const uint32_t*,uint32_t);
extern "C" void Auto_002ff0bc(uint32_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002ff0bc");
extern "C" void Auto_002ff0bc(uint32_t* arg0, int32_t arg1, int32_t arg2) {
uint32_t a[3]={FUN_002ff0bc_init0[0],FUN_002ff0bc_init0[1],FUN_002ff0bc_init0[2]};
uint32_t b[3]={FUN_002ff0bc_init1[0],FUN_002ff0bc_init1[1],FUN_002ff0bc_init1[2]};
int32_t q=(arg1+0x1B9B)/0x37;
int32_t rem=(arg1+0x1B9B)%0x37;
int32_t r5=q-0x80;
int32_t r4=rem-0x1B;
bool flag=r4<0;
if(flag) r4=-r4;
uint32_t i=0;
int32_t r4w=r4;
while(r4w!=0){
 if(r4w&1){
  uint32_t* entry=FUN_002ff0bc_table0+i*3;
  FUN_002ff1c0(a,entry,(uint32_t)arg2);
 }
 r4w>>=1;
 i++;
}
i=0;
int32_t r5w=r5;
while(r5w!=0){
 if(r5w&1){
  uint32_t tmp[3]={FUN_002ff0bc_table1[i*4],FUN_002ff0bc_table1[i*4+1],FUN_002ff0bc_table1[i*4+2]};
  uint32_t fourth=FUN_002ff0bc_table1[i*4+3];
  if(fourth+(uint32_t)arg2==0) tmp[2]=tmp[2]+(uint32_t)arg2;
  FUN_002ff1c0(b,tmp,(uint32_t)arg2);
 }
 r5w>>=1;
 i++;
}
if(flag) FUN_002ff190(b,a,(uint32_t)arg2);
else FUN_002ff1c0(b,a,(uint32_t)arg2);
arg0[0]=b[0];
arg0[1]=b[1];
arg0[2]=b[2];
}
