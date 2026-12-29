// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_00301220(void*);
void f_003004a0(void*);
void f_0030197c(void*);
uint32_t f_0030252c(void*, int32_t);
void f_00304328(void*, uint32_t, uint32_t);
void f_003ae7a8(int32_t, uint32_t, uint32_t, uint32_t);
void f_002e95fc(void*, void*, uint32_t);
extern "C" uint32_t Auto_00304780(void* arg0, int32_t arg1) __asm__("Auto_00304780");
extern "C" uint32_t Auto_00304780(void* arg0, int32_t arg1) {
uint8_t* p=(uint8_t*)arg0;
if(*(uint8_t*)(p+0x45)==0) return 0;
float s0=*(float*)(p+0x1c);
float s16=0.0f;
if((int32_t)arg1<0){
  if(s0==s16 && *(int32_t*)(p+0x18)==0){
    f_00301220(p);
    float s1=*(float*)(p+0x68);
    float s0b=*(float*)(p+0x1c);
    uint32_t v18=*(uint32_t*)(p+0x18);
    uint32_t v14=*(uint32_t*)(p+0x14);
    uint8_t b8=*(uint8_t*)(p+0xb8);
    uint32_t r1c=(uint32_t)s1-1u;
    uint32_t r2c=v18+(uint32_t)s0b;
    uint32_t r3c=v14+r1c;
    if(b8==1){
      uint8_t* obj=*(uint8_t**)(p+0x34);
      uint32_t a1=*(uint32_t*)(p+0x38);
      void (*fn)(void*,uint32_t,uint32_t,uint32_t)=*(void (**)(void*,uint32_t,uint32_t,uint32_t))(*(uint8_t**)obj+0x0c);
      fn(obj,a1,r2c,r3c);
    }
    int32_t v14m1=*(int32_t*)(p+0x14)-1;
    int32_t old18=*(int32_t*)(p+0x18);
    float s68=*(float*)(p+0x68);
    float prev1c=*(float*)(p+0x1c);
    *(int32_t*)(p+0x18)=v14m1;
    *(float*)(p+0x1c)=s68;
    if(!(v14m1==old18 && s68==prev1c)){
      if(s68==s16 && *(uint8_t*)(p+0xb8)==0){
        f_0030197c(p);
        if(*(uint32_t*)(p+0x40)!=0){
          uint32_t idx=f_0030252c(p,*(int32_t*)(p+0x18));
          uint8_t* base=*(uint8_t**)(p+8);
          uint32_t val=*(uint32_t*)(base+0x0c+idx*32u);
          f_002e95fc(*(void**)(p+0x40),*(void**)(p+4),val);
        }
      }else{
        f_003004a0(p);
      }
      if(*(uint8_t*)(p+0xb8)!=0){
        uint32_t idx2=f_0030252c(p,*(int32_t*)(p+0x18));
        f_00304328(p,idx2,1u);
      }
      if(*(int32_t*)(p+0x4c)!=-1){
        f_003ae7a8(*(int32_t*)(p+0x4c),0u,(uint32_t)-1,0u);
      }
    }
    return 1u;
  }
  return 0u;
}else{
  float s68=*(float*)(p+0x68);
  if(s0!=s68) return 0u;
  int32_t v14=*(int32_t*)(p+0x14);
  int32_t v18=*(int32_t*)(p+0x18);
  if(v18!=v14-1) return 0u;
  f_00301220(p);
  float s0b=*(float*)(p+0x1c);
  uint8_t b8=*(uint8_t*)(p+0xb8);
  int32_t v18b=*(int32_t*)(p+0x18);
  uint32_t r2c=(uint32_t)s0b+(uint32_t)v18b;
  if(b8==1){
    uint8_t* obj=*(uint8_t**)(p+0x34);
    uint32_t a1=*(uint32_t*)(p+0x38);
    void (*fn)(void*,uint32_t,uint32_t,uint32_t)=*(void (**)(void*,uint32_t,uint32_t,uint32_t))(*(uint8_t**)obj+0x0c);
    fn(obj,a1,r2c,0u);
  }
  int32_t old18=*(int32_t*)(p+0x18);
  float prev1c=*(float*)(p+0x1c);
  *(int32_t*)(p+0x18)=0;
  *(float*)(p+0x1c)=s16;
  if(!(old18==0 && s16==prev1c)){
    if(*(float*)(p+0x68)==s16 && *(uint8_t*)(p+0xb8)==0){
      f_0030197c(p);
      if(*(uint32_t*)(p+0x40)!=0){
        uint32_t idx=f_0030252c(p,*(int32_t*)(p+0x18));
        uint8_t* base=*(uint8_t**)(p+8);
        uint32_t val=*(uint32_t*)(base+0x0c+idx*32u);
        f_002e95fc(*(void**)(p+0x40),*(void**)(p+4),val);
      }
    }else{
      f_003004a0(p);
    }
    if(*(uint8_t*)(p+0xb8)!=0){
      uint32_t idx2=f_0030252c(p,*(int32_t*)(p+0x18));
      f_00304328(p,idx2,1u);
    }
    if(*(int32_t*)(p+0x4c)!=-1){
      f_003ae7a8(*(int32_t*)(p+0x4c),0u,(uint32_t)-1,0u);
    }
  }
  return 2u;
}
}
