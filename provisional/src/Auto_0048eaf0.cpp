// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0048eaf0(void* arg0, uint32_t arg1) __asm__("Auto_0048eaf0");
extern "C" void* Auto_0048eaf0(void* arg0, uint32_t arg1) {
uint8_t* o=(uint8_t*)arg0; uintptr_t off=(uintptr_t)*(void**)(o+4); void* r4=0; if (off!=0) { uint32_t count=*(uint32_t*)(o+0xc); void** table=*(void***)(o+0x10); uint32_t i=0; if (count>0 && table!=0) { while (i<count) { void* entry=table[i]; uint8_t* p2=(uint8_t*)entry+off; if (*(uint16_t*)p2==(uint32_t)arg1) { if (p2!=0) { uint16_t t=*(uint16_t*)(p2+2); r4=p2+8+t*4; } break; } ++i; } } } return r4;
}
