// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0x00385F54;
extern const uint8_t* g_0x00385F58;
uint32_t fn_0x004A7F2C(void*, void*);
uint32_t fn_0x00444A68(void*, uint32_t);
uint32_t fn_0x00444A78(void*, uint32_t);
void* fn_0x00105500(uint32_t, void*);
void* fn_0x00317DB8(void*, void*);
void fn_0x00444AC0(void*, uint32_t, uint32_t, void*);
uint32_t fn_0x00385800(void*, void*, void*);
uint32_t fn_0x003E9F3C(uint32_t);
void fn_0x00444BD8(void*, uint32_t);
extern "C" void Auto_00385de4(void* arg0) __asm__("_ZN5Field13FieldSodateya9PokeBreedEv");
extern "C" void Auto_00385de4(void* arg0) {
uint8_t* self=(uint8_t*)arg0; void* state=*(void**)(self+0xc); int32_t* cp=*(int32_t**)((uint8_t*)state+0x100); int32_t c=*cp; if(c!=-1){ c=c+1; *cp=c; if(c<=0xb4) return; } state=*(void**)(self+0xc); cp=*(int32_t**)((uint8_t*)state+0x100); *cp=0; state=*(void**)(self+0xc); void* p=(void*)((uint8_t*)*(void**)((uint8_t*)state+0x4)+8); uint32_t r8=fn_0x004A7F2C(p,g_0x00385F54); void* party=*(void**)(self+0x10); if(fn_0x00444A68(party,0)) return; uint32_t r7=0; uint32_t cnt=fn_0x00444A78(party,r7); if(cnt<2){ r7=3; } else { void* alloc=*(void**)(self+0x4); void* m1=fn_0x00105500(0x10,alloc); void* r5=0; if(m1) r5=fn_0x00317DB8(m1,alloc); void* m2=fn_0x00105500(0x10,alloc); void* r6=0; if(m2) r6=fn_0x00317DB8(m2,alloc); fn_0x00444AC0(party,r7,0,r5); fn_0x00444AC0(party,r7,1,r6); r7=fn_0x00385800(arg0,r5,r6); if(r6){ void* vt=*(void**)r6; ((void(*)(void*))(*(void**)((uint8_t*)vt+8)))(r6); } if(r5){ void* vt=*(void**)r5; ((void(*)(void*))(*(void**)((uint8_t*)vt+8)))(r5); } } uint32_t rnd=fn_0x003E9F3C(0x64); const uint8_t* tb=g_0x00385F58; uint8_t thr=tb[r7*2+r8]; if(rnd<thr) fn_0x00444BD8(party,0);
}
