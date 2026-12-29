// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0047b5b4(void*);
void FUN_0019d4d0(void*, void*);
void FUN_0017c760(void*);
void* FUN_0017a570(uint32_t);
int32_t FUN_001ccd10(void*, void*, uint32_t);
void FUN_002300b8(void*);
void FUN_001b9c80(void*, void*, void*);
void* FUN_00240c90(void*);
void FUN_0020e460(void*, void*);
extern "C" void Auto_0020f320(void* arg0) __asm__("Auto_0020f320");
extern "C" void Auto_0020f320(void* arg0) {
uint32_t* o=(uint32_t*)arg0; uint32_t* p198=*(uint32_t**)((uint8_t*)o+0x198); uint32_t* p78=*(uint32_t**)((uint8_t*)p198+0x78); uint32_t old=*(uint32_t*)((uint8_t*)p78+0x28); *(uint32_t*)((uint8_t*)p78+0x28)=*(uint32_t*)((uint8_t*)o+0x314); void* r47=FUN_0047b5b4(p198); uint32_t* p198b=*(uint32_t**)((uint8_t*)o+0x198); uint32_t* p78b=*(uint32_t**)((uint8_t*)p198b+0x78); FUN_0019d4d0(r47,p78b); *(uint32_t*)((uint8_t*)o+0x310)=0; FUN_0017c760((uint8_t*)o+0x88); uint32_t* src=(uint32_t*)((uint8_t*)o+0x318); uint32_t a=src[0]; uint32_t b=src[1]; uint32_t* dst=(uint32_t*)((uint8_t*)o+0xE0); dst[0]=a; dst[1]=b; uint32_t* p198c=*(uint32_t**)((uint8_t*)o+0x198); uint32_t* p78c=*(uint32_t**)((uint8_t*)p198c+0x78); uint32_t* p24=p78c ? *(uint32_t**)((uint8_t*)p78c+0x24) : (uint32_t*)0; void* ptr=*(void**)((uint8_t*)p24+0x18); if(FUN_001ccd10(ptr,(uint8_t*)o+0x88,old)==0){ uint32_t stk[5]; stk[3]=*(uint32_t*)(uintptr_t)0x0020F420; void* e=FUN_00240c90(stk); FUN_0020e460(o,e); return; } FUN_002300b8(o); void* obj=FUN_0017a570(0x10); if(obj){ void* r1base=(void*)(uintptr_t)*(uint32_t*)(uintptr_t)0x0020F414; uint32_t ip=*(uint32_t*)(uintptr_t)0x0020F418; uint32_t* p=(uint32_t*)obj; p[0]=ip; p[1]=*(uint32_t*)((uint8_t*)r1base+0x168); uint32_t r1v=*(uint32_t*)((uint8_t*)r1base+0x16C); uint32_t* p8=(uint32_t*)((uint8_t*)obj+8); p8[0]=r1v; p8[1]=0x0020F41C; } FUN_001b9c80(o,(uint8_t*)o+0x88,obj);
}
