// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void*);
void FUN_00107730(void*);
extern "C" uint32_t Auto_00497608(void* arg0, uint32_t arg1) __asm__("Auto_00497608");
extern "C" uint32_t Auto_00497608(void* arg0, uint32_t arg1) {
void* r8=*(void**)((uint8_t*)arg0+0x34); FUN_001076a8(r8); void* r7=*(void**)((uint8_t*)arg0+0x38); FUN_001076a8(r7); uint32_t found=1; void* node=*(void**)(*(void**)((uint8_t*)arg0+0x1c)+4); while(node&&found){void* vt=*(void**)node; if(((int32_t(*)(void*))(*(void**)((uint8_t*)vt+8)))(node)==6&&*(uint32_t*)((uint8_t*)node+0x20)==arg1){found=0;break;} node=*(void**)((uint8_t*)node+8);} if(found){node=*(void**)(*(void**)((uint8_t*)arg0+0x20)+4); while(node){void* vt=*(void**)node; if(((int32_t(*)(void*))(*(void**)((uint8_t*)vt+8)))(node)==6&&*(uint32_t*)((uint8_t*)node+0x20)==arg1){found=0;break;} node=*(void**)((uint8_t*)node+8);}} FUN_00107730(r7); FUN_00107730(r8); return found;
}
