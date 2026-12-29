// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x232050();
uint32_t fn_0x1e12d4(uint32_t,uint32_t);
void fn_0x1823e0(void*);
extern "C" void Auto_001d29bc(void* arg0) __asm__("Auto_001d29bc");
extern "C" void Auto_001d29bc(void* arg0) {
uint8_t* obj=reinterpret_cast<uint8_t*>(arg0);
void* ctx=fn_0x232050();
uint32_t a=*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(ctx)+0x10);
uint32_t b=*reinterpret_cast<uint32_t*>(obj+0x178);
uint32_t cond=fn_0x1e12d4(a,b);
void* ctx2=fn_0x232050();
uint8_t ctxb=*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(ctx2)+0x30);
uint8_t objb=*reinterpret_cast<uint8_t*>(obj+0x1b1);
int skip=(cond!=0)&&(ctxb==0)&&(objb==0);
if(!skip){
uint32_t addr=*reinterpret_cast<uint32_t*>(0x001D2A34);
float* fp=reinterpret_cast<float*>(static_cast<uintptr_t>(addr));
float s16=fp[0];
float s17=fp[1];
uint8_t tmp[0xc];
fn_0x1823e0(tmp);
double val=*reinterpret_cast<double*>(tmp);
*reinterpret_cast<double*>(obj+0x40)=val;
float* dst=reinterpret_cast<float*>(obj+0x50);
dst[0]=s16;dst[1]=s17;
*reinterpret_cast<uint32_t*>(obj+0x58)=0x001D2A38;
}
}
