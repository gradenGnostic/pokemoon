// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00493A9C;
void FUN_0048fdd4(void*, void*);
extern "C" uint32_t Auto_00493a2c(void* arg0, void* arg1) __asm__("Auto_00493a2c");
extern "C" uint32_t Auto_00493a2c(void* arg0, void* arg1) {
uint8_t* b0=(uint8_t*)arg0; uint8_t* b1=(uint8_t*)arg1; for (uint32_t i=0;i<6;++i){ void* o=*reinterpret_cast<void**>(b0+i*4); void* d=b1+i*260; FUN_0048fdd4(o,d); } b1[0x618]=b0[0x18]; b1[0x619]=b0[0x19]; b1[0x61a]=0; b1[0x61b]=0; return DAT_00493A9C;
}
