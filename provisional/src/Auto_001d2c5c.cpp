// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_fp1_001d2c5c[2];
extern float g_fp2_001d2c5c[2];
extern void* g_ptr1_001d2c5c;
extern void* g_ptr2_001d2c5c;
uint32_t FUN_00238d5c(void);
void FUN_0017b918(void*);
uint32_t FUN_001d34ac(uint8_t*);
void FUN_001823e0(void*);
void FUN_00479210(void*);
void FUN_0017b9dc(void*);
extern "C" void Auto_001d2c5c(uint8_t* arg0) __asm__("Auto_001d2c5c");
extern "C" void Auto_001d2c5c(uint8_t* arg0) {
uint8_t* r4=arg0;
uint8_t buf[0x78];
__builtin_memset(buf,0,sizeof(buf));
uint32_t r0=FUN_00238d5c();
if(r0!=0){
 r0=FUN_00238d5c();
 if(r0!=0){
  uint32_t v=*(uint32_t*)((uint8_t*)r0+0x100);
  if(v!=0){
   FUN_0017b918(buf+0x10);
   if(FUN_001d34ac(r4)==0){
    uint8_t* r7=r4+0x100;
    uint16_t r6=*(uint16_t*)(r7+0xaa);
    if(r6!=0){
     uint8_t* r0p=*(uint8_t**)(r4+0x1ac);
     uint8_t* r5p=r0p+8;
     FUN_00479210(r5p);
     uint8_t* r0p2=*(uint8_t**)(r5p+4);
     uint16_t r1v=(uint16_t)(((r6>>8)&0xFF)|((r6&0xFF)<<8));
     *(uint16_t*)(r0p2+6)=r1v;
     *(r5p+0x65)=0;
     *(uint16_t*)(r7+0xaa)=0;
    }
    uint8_t* r1=*(uint8_t**)(r4+0x1ac);
    r1=*(uint8_t**)r1;
    *(uint8_t**)(r4+0x1ac)=r1;
   }
   float s16b=g_fp2_001d2c5c[0];
   float s17b=g_fp2_001d2c5c[1];
   FUN_001823e0(buf+8);
   __builtin_memcpy(r4+0x40,buf+8,8);
   __builtin_memcpy(r4+0x50,&s16b,4);
   __builtin_memcpy(r4+0x54,&s17b,4);
   *(void**)(r4+0x58)=g_ptr2_001d2c5c;
   FUN_0017b9dc(buf+0x10);
   return;
  }
 }
}
float s16=g_fp1_001d2c5c[0];
float s17=g_fp1_001d2c5c[1];
FUN_001823e0(buf+8);
__builtin_memcpy(r4+0x40,buf+8,8);
__builtin_memcpy(r4+0x50,&s16,4);
__builtin_memcpy(r4+0x54,&s17,4);
*(void**)(r4+0x58)=g_ptr1_001d2c5c;
}
