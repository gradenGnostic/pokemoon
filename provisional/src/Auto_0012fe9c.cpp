// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0012fe9c(void* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_0012fe9c");
extern "C" void Auto_0012fe9c(void* arg0, uint32_t* arg1, int32_t arg2) {
uintptr_t in=(uintptr_t)arg0-1;
uintptr_t out=(uintptr_t)arg1;
const uint32_t mask=0x7F7F7F7Fu;
uint32_t a0,a1,a2,a3;
uint32_t w0=*(uint32_t*)(in);
uint32_t w1=*(uint32_t*)(in+4);
uint32_t w2=*(uint32_t*)(in+8);
uint32_t w3=*(uint32_t*)(in+12);
uint8_t c=*(uint8_t*)(in+0x10);
in+=0x100;
a0=(((w0>>8)|(w1<<24))>>1)&mask;
a1=(((w1>>8)|(w2<<24))>>1)&mask;
a2=(((w2>>8)|(w3<<24))>>1)&mask;
a3=(((w3>>8)|(c<<24))>>1)&mask;
int32_t remaining=arg2;
do{
uint32_t b0,b1,b2,b3;
uint32_t u0=*(uint32_t*)(in);
uint32_t u1=*(uint32_t*)(in+4);
uint32_t u2=*(uint32_t*)(in+8);
uint32_t u3=*(uint32_t*)(in+12);
uint8_t c2=*(uint8_t*)(in+0x10);
in+=0x100;
b0=(((u0>>8)|(u1<<24))>>1)&mask;
b1=(((u1>>8)|(u2<<24))>>1)&mask;
b2=(((u2>>8)|(u3<<24))>>1)&mask;
b3=(((u3>>8)|(c2<<24))>>1)&mask;
a0+=b0;a1+=b1;a2+=b2;a3+=b3;
*(uint32_t*)(out)=a0;*(uint32_t*)(out+4)=a1;*(uint32_t*)(out+8)=a2;*(uint32_t*)(out+12)=a3;
out+=0x100;
uint32_t v0=*(uint32_t*)(in);
uint32_t v1=*(uint32_t*)(in+4);
uint32_t v2=*(uint32_t*)(in+8);
uint32_t v3=*(uint32_t*)(in+12);
uint8_t c3=*(uint8_t*)(in+0x10);
in+=0x100;
a0=(((v0>>8)|(v1<<24))>>1)&mask;
a1=(((v1>>8)|(v2<<24))>>1)&mask;
a2=(((v2>>8)|(v3<<24))>>1)&mask;
a3=(((v3>>8)|(c3<<24))>>1)&mask;
b0+=a0;b1+=a1;b2+=a2;b3+=a3;
*(uint32_t*)(out)=b0;*(uint32_t*)(out+4)=b1;*(uint32_t*)(out+8)=b2;*(uint32_t*)(out+12)=b3;
out+=0x100;
remaining-=2;
}while(remaining!=0);
}
