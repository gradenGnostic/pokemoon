// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t G_00237CC8_base[];
extern uint32_t G_00237D00_value;
extern uint32_t G_00237DD0_value;
extern uint32_t G_00237DD4_value;
extern uint32_t G_00237E14_value;
extern "C" void* FUN_00190d9c(uint32_t);
extern "C" void FUN_001cc360(void*);
extern "C" uint32_t FUN_00100ea4(const uint8_t*);
extern "C" void FUN_0031f3a4(void*,void*,uint32_t);
extern "C" void* FUN_00232050();
extern "C" int32_t FUN_001e12d4(void*,void*);
extern "C" void FUN_002feaa8(void*);
extern "C" int32_t Auto_00237cc8(uint32_t* arg0, uint8_t* arg1) __asm__("Auto_00237cc8");
extern "C" int32_t Auto_00237cc8(uint32_t* arg0, uint8_t* arg1) {
uint8_t* r4=(uint8_t*)arg1; uint32_t* r5=arg0; uint8_t* g=G_00237CC8_base; void* a=*(void**)(g+0xEC); if(a!=0){ void** vt=*(void***)a; ((void(*)(void*))vt[2])(a); } *(uint32_t*)(g+0xE8)=*(uint32_t*)(g+0xE8)+1; void* allocated=FUN_00190d9c(G_00237D00_value); if(allocated!=0) FUN_001cc360(allocated); *(void**)(r4+0x6C)=allocated; void* r8=*(void**)(r4+0x74); void* r6buf=0; if(r8!=0){ uint32_t len=FUN_00100ea4((const uint8_t*)r8); uint32_t r7=len+1; void* alloc2=FUN_00190d9c(len+5); r6buf=(uint8_t*)alloc2+4; *(uint32_t*)alloc2=r7; FUN_0031f3a4(r8,r6buf,r7); } uint8_t r3=*(uint8_t*)(r4+0x78); void* r1=*(void**)(r4+0x6C); void* r2=r6buf; uint8_t sp[0x18]; void** vt2=*(void***)r1; ((void(*)(void*,void*,void*,uint8_t))vt2[2])((void*)sp,r1,r2,r3); if(r6buf!=0){ void* fr=(uint8_t*)r6buf-4; fr=(uint8_t*)fr-8; void* dl=*(void**)fr; if(dl!=0) ((void(*)(void*))dl)(fr); else FUN_002feaa8(fr); } int32_t r0=*(int32_t*)sp; int32_t neg=-1; if(neg==(r0>>31)){ uint32_t r1v=*(uint32_t*)(sp+4); uint32_t r2v=*(uint32_t*)(sp+8); r5[0]=(uint32_t)r0; r5[1]=r1v; r5[2]=r2v; return r0; } void* o0=*(void**)(r4+0x8C); void* o1=*(void**)(r4+0x6C); void** vt3=*(void***)o0; ((void(*)(void*,void*))vt3[2])(o0,o1); void* rr=FUN_00232050(); void* f0=*(void**)((uint8_t*)rr+0x10); void* f1=*(void**)(r4+0x68); int32_t cmp=FUN_001e12d4(f0,f1); if(cmp==0){ uint32_t e0=G_00237DD4_value; uint32_t e1=G_00237DD0_value; r5[0]=e0; r5[1]=e1; r5[2]=0x73; return (int32_t)e0; } void* o2=*(void**)(r4+0x6C); void** vt4=*(void***)o2; void* sp12=sp+0xC; ((void(*)(void*,void*))*(void**)((uint8_t*)vt4+0x28))(sp12,o2); *(int32_t*)sp=*(int32_t*)(sp+0xC); *(int32_t*)(sp+4)=*(int32_t*)(sp+0x10); *(int32_t*)(sp+8)=*(int32_t*)(sp+0x14); int32_t r0b=*(int32_t*)sp; if(neg!=(r0b>>31)){ uint32_t e0=G_00237E14_value; uint32_t e1=G_00237DD0_value; r5[0]=e0; r5[1]=e1; r5[2]=0x73; return (int32_t)e0; } uint32_t r1v=*(uint32_t*)(sp+4); uint32_t r2v=*(uint32_t*)(sp+8); r5[0]=(uint32_t)r0b; r5[1]=r1v; r5[2]=r2v; return r0b;
}
