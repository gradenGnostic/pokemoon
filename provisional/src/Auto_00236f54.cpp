// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0x00236f84(void*);
void* FUN_0x002feaa8(void*);
extern "C" void Auto_00236f54(void* arg0) __asm__("Auto_00236f54");
extern "C" void Auto_00236f54(void* arg0) {
void* p=FUN_0x00236f84(arg0); if(p==0) return; uint8_t* q=reinterpret_cast<uint8_t*>(p)-0x08; uint32_t r1=*reinterpret_cast<uint32_t*>(q); if(r1!=0){reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(r1))(q); return;} FUN_0x002feaa8(q);
}
