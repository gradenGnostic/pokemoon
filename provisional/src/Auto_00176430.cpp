// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00176430(void* arg0, const void* arg1) __asm__("Auto_00176430");
extern "C" void Auto_00176430(void* arg0, const void* arg1) {
const uint8_t* s=(const uint8_t*)arg1; uint8_t* d=(uint8_t*)arg0+0x7f8; for(uint32_t i=0;i<36;i++) d[i]=s[i];
}
