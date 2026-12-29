// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int Svc_0x18(void*);
int Svc_0x24(void*, int64_t);
void Svc_0x23(void*);
void Func_107750(void);
void Lock(void*);
void Func_108d58(void*);
void Func_2793b4(void);
void Func_27933c(void);
void Func_278390(void*);
void Func_170db8(void*);
void Func_107730(void*);
extern "C" void Auto_00278d14(void* arg0) __asm__("Auto_00278d14");
extern "C" void Auto_00278d14(void* arg0) {
uint8_t* self=(uint8_t*)arg0; self[0x77]=1; void* h=*(void**)(self+0x2C); if (Svc_0x18(h) < 0) Func_107750(); void* h2=*(void**)(self+0x6C); if (Svc_0x24(h2, -1) < 0) Func_107750(); self[0x70]=1; Func_108d58(self+0x6C); void* p=*(void**)(self+0x6C); if (p) Svc_0x23(p); *(void**)(self+0x6C)=0; Lock(self); Func_2793b4(); Func_27933c(); Func_278390(self+0x58); *(uint32_t*)(self+0x30)=0; *(uint32_t*)(self+0x34)=0; *(uint32_t*)(self+0x5C)=0; *(uint32_t*)(self+0x60)=0; Func_170db8(self+0x38); void* p2=*(void**)(self+0x2C); if (p2) Svc_0x23(p2); *(void**)(self+0x2C)=0; *(uint32_t*)(self+0x10)=0; *(uint32_t*)(self+0x14)=0; *(uint32_t*)(self+0x18)=0; *(uint32_t*)(self+0x1C)=0; *(uint32_t*)(self+0x20)=0; *(uint32_t*)(self+0x24)=0; *(uint32_t*)(self+0x28)=0; Func_107730(self); *(uint32_t*)(self+0x08)=0xFFFFFFFFu;
}
