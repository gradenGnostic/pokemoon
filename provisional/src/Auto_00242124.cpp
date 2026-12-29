// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_002421b4;
extern void* g_002421b8;
void* f_0x17b9dc(void*);
extern "C" void* Auto_00242124(void* arg0, int32_t arg1) __asm__("Auto_00242124");
extern "C" void* Auto_00242124(void* arg0, int32_t arg1) {
uint8_t* o=(uint8_t*)arg0;
*(void**)o=g_002421b4;
void* f4=*(void**)(o+4);
if(f4!=0 && *(uint32_t*)(o+0x78)!=0){
void** vt=*(void***)f4;
((void(*)(void*,uint32_t,void*))vt[0x7c/4])(f4,*(uint32_t*)(o+0x78),(void*)o);
}
*(uint32_t*)(o+0x78)=0;
f4=*(void**)(o+4);
if(f4!=0 && *(uint32_t*)(o+0x7c)!=0){
void** vt=*(void***)f4;
((void(*)(void*,uint32_t,void*))vt[0x74/4])(f4,*(uint32_t*)(o+0x7c),(void*)o);
}
*(uint32_t*)(o+0x7c)=0;
void* g=g_002421b8;
void* obj=*(void**)((uint8_t*)g+0x8c);
void** vt=*(void***)obj;
((void(*)(void*,void*))vt[0x10/4])(obj,(void*)(o+8));
void* r=f_0x17b9dc((void*)(o+8));
return (void*)((uint8_t*)r-8);
}
