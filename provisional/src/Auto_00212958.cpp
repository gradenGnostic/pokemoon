// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
int32_t FUN_001e12d4(void*, void*);
void FUN_0017c760(void*);
void FUN_001e1964(void*, void*, void*);
void FUN_002300b8(void*);
void* FUN_0017a570(uint32_t);
void* FUN_00240c90(void*, void*);
void FUN_002125bc(void*, void*);
void FUN_001b9c80(void*, void*, void*);
typedef int32_t (*VF_00212958)(void*, void*, void*, void*);
extern "C" void Auto_00212958(void* arg0) __asm__("Auto_00212958");
extern "C" void Auto_00212958(void* arg0) {
void* r4=arg0;
void* h7=FUN_00232050(r4);
int32_t ok=FUN_001e12d4(*(void**)((uint8_t*)h7+0x10),*(void**)((uint8_t*)r4+0x68));
if(ok==0){
uint32_t imm0=*(uint32_t*)0x00212a64;
uint32_t spbuf[4];
spbuf[3]=imm0;
void* r0=FUN_00240c90(spbuf,spbuf+3);
FUN_002125bc(r4,r0);
return;
}
FUN_0017c760((uint8_t*)r4+0x90);
void* o6c=*(void**)((uint8_t*)r4+0x6c);
void* vt=*(void**)o6c;
VF_00212958 fn=*(VF_00212958)((uint8_t*)vt+0x2c);
int32_t ok2=fn(o6c,(uint8_t*)r4+0x90,(uint8_t*)r4+0x108,(uint8_t*)r4+0x138);
if(ok2==0){
uint32_t imm1=*(uint32_t*)0x00212a68;
uint32_t spbuf[4];
spbuf[3]=imm1;
void* r0=FUN_00240c90(spbuf,spbuf+3);
FUN_002125bc(r4,r0);
return;
}
void* h7b=FUN_00232050(r4);
FUN_001e1964(*(void**)((uint8_t*)h7b+0x10),*(void**)((uint8_t*)r4+0x68),*(void**)((uint8_t*)r4+0xd4));
FUN_002300b8(r4);
void* mem=FUN_0017a570(0x10u);
if(mem){
void* p1=*(void**)0x00212a58;
void* ip=*(void**)0x00212a5c;
uint32_t r2=*(uint32_t*)((uint8_t*)p1+0x58);
uint32_t r3=*(uint32_t*)((uint8_t*)p1+0x5c);
*(void**)((uint8_t*)mem+0xc)=(void*)0x00212a60;
*(void**)mem=ip;
*(uint32_t*)((uint8_t*)mem+4)=r2;
*(uint32_t*)((uint8_t*)mem+8)=r3;
}
FUN_001b9c80(r4,(uint8_t*)r4+0x90,mem);
}
