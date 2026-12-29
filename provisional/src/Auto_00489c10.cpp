// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00489c10(uint8_t* arg0) __asm__("Auto_00489c10");
extern "C" int32_t Auto_00489c10(uint8_t* arg0) {
uint16_t count=*(uint16_t*)(arg0+0x10); uint8_t* base=arg0+0x14; int32_t result=0; for(uint16_t i=0;i<count;++i){if(*(uint16_t*)(base+(uint32_t)i*12)==0x4000){uint32_t off=*(uint32_t*)(base+(uint32_t)i*12+4); if(off!=0)result=(int32_t)((uintptr_t)arg0+off); break;}} return result;
}
