// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0047cb68(void* arg0) __asm__("Auto_0047cb68");
extern "C" int32_t Auto_0047cb68(void* arg0) {
uint8_t* o=(uint8_t*)arg0; uint8_t* p=o+0x105c; ((void (*)(void*))(*(void**)(*(void**)p+8)))(p); if(o[0x1086]!=0){ ((void (*)(void*))(*(void**)(*(void**)p+0xc)))(p); return 0; } void* q=*(void**)(o+0x10b4); uint32_t lo=*(uint32_t*)((uint8_t*)q+0x18); uint32_t hi=*(uint32_t*)((uint8_t*)q+0x1c); int32_t diff=(int32_t)(hi-lo); ((void (*)(void*))(*(void**)(*(void**)p+0xc)))(p); return diff;
}
