// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002bdce4(void*);
void FUN_002b214c(void*);
void FUN_00287f60(void*,void*);
void FUN_00287f9c(void*,void*,void*);
extern "C" void Auto_002b30c4(int32_t* arg0) __asm__("Auto_002b30c4");
extern "C" void Auto_002b30c4(int32_t* arg0) {
uint8_t* o=(uint8_t*)(uintptr_t)arg0; if(*(uint8_t*)(o+0x328E)){ *(uint8_t*)(o+0x328E)=0; uint8_t* p=(uint8_t*)o+0x2000+0x314; FUN_002bdce4(p); FUN_002b214c(o); uint32_t* r5=(uint32_t*)(uintptr_t)*(uint32_t*)(o+0x3044); FUN_00287f60((uint8_t*)r5+8,o+0xF8); uint32_t* vt=*(uint32_t**)o; ((void(*)(uint8_t*))(*(void**)((uint8_t*)vt+0x10)))(o); FUN_00287f9c((uint8_t*)r5+0x14,(uint8_t*)r5+0x18,o+0xF8); }
}
