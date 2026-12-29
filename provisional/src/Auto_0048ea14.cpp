// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0048ea14(void* arg0, uint32_t arg1) __asm__("Auto_0048ea14");
extern "C" void* Auto_0048ea14(void* arg0, uint32_t arg1) {
uint8_t* o=(uint8_t*)arg0; uintptr_t f4=(uintptr_t)*(void**)(o+4); void* r4=0; if (f4!=0) { uint32_t count=*(uint32_t*)(o+0xc); void** table=*(void***)(o+0x10); uint32_t i=0; if (count>0 && table!=0) { while (i<count) { void* entry=table[i]; uint8_t* p2=(uint8_t*)entry+f4; uint16_t val=*(uint16_t*)p2; if (val==(uint32_t)arg1) { if (p2!=0) { uint16_t t=*(uint16_t*)(p2+2); r4=*(void**)(p2+4+t*4); } break; } ++i; } } } return r4;
}
