// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358090(void*);
extern "C" uint32_t* Auto_002c7890(uint32_t* arg0) __asm__("Auto_002c7890");
extern "C" uint32_t* Auto_002c7890(uint32_t* arg0) {
uint8_t* o=(uint8_t*)(uintptr_t)arg0; uint32_t vtbl=*(uint32_t*)(uintptr_t)0x002C7900; *(uint32_t*)o=vtbl; *(uint32_t*)(o+8)=vtbl+0x1C; void* p=*(void**)(o+0xC); if(p){ FUN_00358090(p); *(uint32_t*)(o+0xC)=0; } p=*(void**)(o+0x14); if(p){ void* vt=*(void**)p; ((void(*)(void*))(*(void**)((uint8_t*)vt+4)))(p); *(uint32_t*)(o+0x14)=0; } p=*(void**)(o+0x10); if(p){ void* vt=*(void**)p; ((void(*)(void*))(*(void**)((uint8_t*)vt+4)))(p); *(uint32_t*)(o+0x10)=0; } return (uint32_t*)o;
}
