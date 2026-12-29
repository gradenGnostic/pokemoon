// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00238600;
extern void* DAT_00238604;
extern void* DAT_00238608;
void* FUN_00236f84(void*);
void FUN_002feaa8(void*);
extern "C" void Auto_00238564(void* arg0) __asm__("Auto_00238564");
extern "C" void Auto_00238564(void* arg0) {
uint8_t* self=(uint8_t*)arg0;void* field=*(void**)(self+0x6c);*(void**)(self+0)=DAT_00238600;if(field!=0){void* vt=*(void**)field;void* dtor=*(void**)((uint8_t*)vt+4);((void(*)(void*))dtor)(field);void* g=DAT_00238604;uint32_t* gc=(uint32_t*)((uint8_t*)g+0xe8);*gc=*gc-1;void* g2=*(void**)((uint8_t*)g+0xec);if(g2!=0){void* vt2=*(void**)g2;void* fn2=*(void**)((uint8_t*)vt2+0xc);((void(*)(void*))fn2)(g2);}*(void**)(self+0x6c)=0;}uint8_t* p=self+0x7c;void* val=*(void**)p;if(val!=0){void* hdr=(uint8_t*)val-8;void* dtor2=*(void**)hdr;if(dtor2!=0){((void(*)(void*))dtor2)(hdr);}else{FUN_002feaa8(hdr);}}void* ret=FUN_00236f84(self+0x70);uint8_t* q=(uint8_t*)ret-0x70;*(void**)q=DAT_00238608;*(uint32_t*)(q+4)=0;
}
