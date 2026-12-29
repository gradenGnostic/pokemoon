// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00226b28;
void* FUN_0x001c7924(void*);
void* FUN_0x001e0d58(void*);
extern "C" void* Auto_00226b08(uint32_t* arg0) __asm__("Auto_00226b08");
extern "C" void* Auto_00226b08(uint32_t* arg0) {
uint8_t* p=reinterpret_cast<uint8_t*>(arg0); *reinterpret_cast<uint32_t*>(p)=DAT_00226b28; p+=0x2c; p=reinterpret_cast<uint8_t*>(FUN_0x001c7924(p)); p-=0x28; p=reinterpret_cast<uint8_t*>(FUN_0x001e0d58(p)); p-=0x04; return reinterpret_cast<void*>(p);
}
