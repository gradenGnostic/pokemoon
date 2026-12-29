// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_vtbl_455518;
extern void sub_002E76C0(void* arg0);
extern void sub_002EBDA0(void* arg0);
extern void sub_002EBCE0(void* arg0);
extern void sub_00357CD8(void* arg0);
extern void* sub_00354704(void* arg0);
extern void* sub_00452538(void* arg0);
extern "C" void* Auto_0045547c(void* arg0) __asm__("_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBaseD1Ev");
extern "C" void* Auto_0045547c(void* arg0) {
uint8_t* s=(uint8_t*)arg0;
uint32_t v=g_vtbl_455518;
*(uint32_t*)s=v;
*(uint32_t*)(s+0xC4)=v+0x7Cu;
*(uint32_t*)(s+0xC8)=v+0xA0u;
*(uint32_t*)(s+0xCC)=v+0xB8u;
sub_002E76C0((void*)(uintptr_t)*(uint32_t*)(s+0xFC));
sub_002EBDA0((void*)(uintptr_t)*(uint32_t*)(s+0xFC));
sub_002EBCE0((void*)(uintptr_t)*(uint32_t*)(s+0xFC));
uint32_t p=*(uint32_t*)(s+0xFC);
if(p!=0){uint32_t fn=*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)p+0x18);((void(*)(void*))(uintptr_t)fn)((void*)(uintptr_t)p);*(uint32_t*)(s+0xFC)=0;}
if(*(uint32_t*)(s+0x104)!=0){sub_00357CD8((void*)(uintptr_t)*(uint32_t*)(s+0x104));*(uint32_t*)(s+0x104)=0;}
if(*(uint32_t*)(s+0x100)!=0){sub_00357CD8((void*)(uintptr_t)*(uint32_t*)(s+0x100));*(uint32_t*)(s+0x100)=0;}
void* r=sub_00354704((void*)(s+0x108));
return sub_00452538((void*)((uint8_t*)r-0x108));
}
