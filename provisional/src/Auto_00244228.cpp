// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0024427c;
extern "C" uint32_t* Auto_00244228(uint32_t* arg0, void* arg1) __asm__("Auto_00244228");
extern "C" uint32_t* Auto_00244228(uint32_t* arg0, void* arg1) {
uint8_t* o=reinterpret_cast<uint8_t*>(arg0);
*reinterpret_cast<uint32_t*>(o)=DAT_0024427c;
*reinterpret_cast<void**>(o+8)=arg1;
uint32_t* ref=reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1)+4);
*ref=*ref+1U;
*reinterpret_cast<uint8_t*>(o+4)=0U;
*reinterpret_cast<uint32_t*>(o+20)=0U;
*reinterpret_cast<uint32_t*>(o+12)=0U;
*reinterpret_cast<uint32_t*>(o+16)=7U;
uint32_t v=*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1)+16);
*reinterpret_cast<uint32_t*>(o+20)=v<<3;
return reinterpret_cast<uint32_t*>(o);
}
