// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_003052d0(void* arg0, void* arg1, uint16_t* arg2, int32_t arg3, uint32_t arg4, float arg5, uint32_t arg6) __asm__("_ZN3app4tool8PokeIcon18ReplacePaneTextureEjPKN8PokeTool11SimpleParamEPN2nw3lyt7PictureEjjb");
extern "C" int32_t Auto_003052d0(void* arg0, void* arg1, uint16_t* arg2, int32_t arg3, uint32_t arg4, float arg5, uint32_t arg6) {
uint8_t* r4=(uint8_t*)arg0;
int32_t r6=arg3;
void* r8=arg1;
uint32_t r7=arg4;
float s16=arg5;
uint32_t stack0=arg6;
uint8_t* r2=(uint8_t*)arg2;
uint8_t ip=r2[3];
int8_t r3=(int8_t)r2[5];
uint8_t r1=r2[2];
uint16_t r0=*(uint16_t*)r2;
uint8_t r2b=ip;
uint32_t r5=reinterpret_cast<uint32_t(*)(uint16_t,uint8_t,uint8_t,int8_t,uint32_t)>(0x305094)(r0,r1,r2b,r3,stack0);
(void)r4;
(void)r6;
(void)r8;
(void)r7;
(void)s16;
return reinterpret_cast<int32_t(*)(uint32_t)>(0x1048b4)(r5);
}
