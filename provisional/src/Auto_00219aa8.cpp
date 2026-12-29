// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00219af0;
void* FUN_0x002302d8(void*);
void* FUN_0x0017a54c(void*);
extern "C" void Auto_00219aa8(uint32_t* arg0) __asm__("Auto_00219aa8");
extern "C" void Auto_00219aa8(uint32_t* arg0) {
uint8_t* o=reinterpret_cast<uint8_t*>(arg0); *reinterpret_cast<uint32_t*>(o)=DAT_00219af0; void* f=*reinterpret_cast<void**>(o+0x3c); if(f!=0){void** vt=*reinterpret_cast<void***>(f); reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(vt)+0x04)))(f); *reinterpret_cast<uint32_t*>(o+0x3c)=0;} FUN_0x0017a54c(FUN_0x002302d8(arg0));
}
