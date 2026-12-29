// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00583194(void*, uint32_t);
void* FUN_003b04c4(uint32_t);
extern "C" void Auto_005830f8(void* arg0) __asm__("Auto_005830f8");
extern "C" void Auto_005830f8(void* arg0) {
uint8_t* obj=(uint8_t*)arg0; uint32_t* begin=*(uint32_t**)(obj+0x10); uint32_t* end=*(uint32_t**)(obj+0x14); uint32_t A=*(uint32_t*)(obj+0x4); uint32_t B=*(uint32_t*)(obj+0x8); uint32_t C=*(uint32_t*)(obj+0xc); uint32_t sizeBytes=(uint32_t)((uint8_t*)end-(uint8_t*)begin); uint32_t sizeElems=sizeBytes>>2; uint32_t val=B-sizeElems; if(val>=(A<<1)){ if(sizeElems!=0){ FUN_00583194((void*)obj,sizeElems); } else if(C>A){ FUN_00583194((void*)obj,0); } else if(begin!=(uint32_t*)0){ void* alloc=FUN_003b04c4(0); void* holder=*(void**)alloc; void** vtable=(void**) *(void**)holder; ((void (*)(void*, void*))vtable[1])(holder,(void*)begin); *(void**)(obj+0x14)=0; *(void**)(obj+0x10)=0; *(uint32_t*)(obj+0x8)=0; } }
}
