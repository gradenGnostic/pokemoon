// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0017a438;
extern void* DAT_0017a43c;
void* FUN_0017b9dc(void*);
void FUN_0017a54c(void*);
extern "C" void Auto_0017a3bc(void* arg0) __asm__("Auto_0017a3bc");
extern "C" void Auto_0017a3bc(void* arg0) {
uint8_t* self=(uint8_t*)arg0; void* member=*(void**)(self+8); *(void**)(self+0)=DAT_0017a438; *(uint32_t*)(self+4)=0; if(member!=0){ void** vt=*(void***)member; ((void(*)(void*))(*(void**)((uint8_t*)vt+0xC)))(member); member=*(void**)(self+8); vt=*(void***)member; ((void(*)(void*))(*(void**)((uint8_t*)vt+0x14)))(member); member=*(void**)(self+8); vt=*(void***)member; ((void(*)(void*))(*(void**)((uint8_t*)vt+0x1C)))(member); *(void**)(self+8)=0; } *(void**)(self+0xC)=DAT_0017a43c; void* r0=FUN_0017b9dc(self+0x10); r0=(uint8_t*)r0-0x10; FUN_0017a54c(r0);
}
