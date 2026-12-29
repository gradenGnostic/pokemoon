// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0048e674(void*,void*,uint32_t);
extern const float FLT_00302514;
extern const float FLT_00302518;
extern const float FLT_0030251c;
extern const float FLT_00302520;
extern long int lrintf(float);
extern "C" float Auto_0030247c(void* arg0) __asm__("Auto_0030247c");
extern "C" float Auto_0030247c(void* arg0) {
void* arr=*reinterpret_cast<void**>(static_cast<uint8_t*>(arg0)+8);uint32_t idx=*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg0)+0x94);uint32_t r2=*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arr)+idx*32);uint32_t tmp[4];FUN_0048e674(tmp,arg0,r2);float a=*reinterpret_cast<float*>(static_cast<uint8_t*>(arg0)+0x20);float sp1=*reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(tmp)+4);float c=*reinterpret_cast<float*>(static_cast<uint8_t*>(arg0)+0x28);float d=*reinterpret_cast<float*>(static_cast<uint8_t*>(arg0)+0x1c);float s0=sp1-a;float s1v=s0/c;float v=d-s1v;int32_t fl=(int32_t)lrintf(v);float frac=v-(float)fl;if(frac<0)frac=-frac;if(frac>=FLT_00302514){if((float)fl>=FLT_00302518)return (float)fl+FLT_0030251c;return (float)fl-FLT_0030251c;}else{if(frac>=FLT_00302520)return v;return (float)fl;}
}
