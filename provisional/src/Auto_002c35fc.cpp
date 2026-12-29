// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b214c(void*);
void FUN_00287f60(void*,void*);
void FUN_00287f9c(void*,void*,void*);
extern "C" void Auto_002c35fc(void* arg0) __asm__("Auto_002c35fc");
extern "C" void Auto_002c35fc(void* arg0) {
uint8_t* p=static_cast<uint8_t*>(arg0); if (p[0x120]==0) return; p[0x120]=0; p[0x121]=0; FUN_002b214c(arg0); uint8_t* r5=*reinterpret_cast<uint8_t**>(p+0x11c); FUN_00287f60(r5+8,p+0xf8); uint32_t* vt=*reinterpret_cast<uint32_t**>(p); reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(vt[4]))(arg0); FUN_00287f9c(r5+0x14,r5+0x18,p+0xf8);
}
