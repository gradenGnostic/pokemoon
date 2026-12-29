// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0013f9a0(int32_t,int32_t);
extern "C" uint32_t Auto_0013e178(void* arg0, uint8_t* arg1) __asm__("Auto_0013e178");
extern "C" uint32_t Auto_0013e178(void* arg0, uint8_t* arg1) {
FUN_0013f9a0(0,1); uint8_t* out=(uint8_t*)arg1; *out=0; uint8_t* self=(uint8_t*)arg0; uint32_t count=*reinterpret_cast<uint32_t*>(self); if((int32_t)count>0){ void* data=*reinterpret_cast<void**>(self+4); uint8_t* p=(uint8_t*)data; for(uint32_t i=0;i<count;++i) *out^=p[i]; } return 1;
}
