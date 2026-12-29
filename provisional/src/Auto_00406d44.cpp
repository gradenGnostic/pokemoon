// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void func_0x106398(void*);
extern "C" void* func_0x105500(uint32_t, void*);
extern "C" void* func_0x400fbc(void*, void*);
extern "C" void func_0x35f234(void*, void*);
extern void* global_0x406da8;
extern "C" uint32_t Auto_00406d44(void* arg0) __asm__("Auto_00406d44");
extern "C" uint32_t Auto_00406d44(void* arg0) {
uint8_t* p=(uint8_t*)arg0; func_0x106398(p+0x24); void* obj=*(void**)(p+0x1c); void* pool=*(void**)((uint8_t*)obj+0x10); void* ptr=func_0x105500(0x2c,pool); if (ptr!=0) { obj=*(void**)(p+0x1c); pool=*(void**)((uint8_t*)obj+0x10); ptr=func_0x400fbc(ptr,pool); } *(void**)(p+0x30)=ptr; void* x=*(void**)(*(uint8_t**)(p+0x20)+0x74); void* r2=*(void**)((uint8_t*)ptr+8); func_0x35f234(r2,x); *(void**)global_0x406da8=p; return 1;
}
