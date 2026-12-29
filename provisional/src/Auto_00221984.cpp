// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x001ded84(void*,void*);
void* FUN_0x001df264(void*);
void FUN_0x0019a918(void*);
extern "C" void Auto_00221984(void* arg0) __asm__("Auto_00221984");
extern "C" void Auto_00221984(void* arg0) {
*reinterpret_cast<void**>(arg0)=*reinterpret_cast<void**>(uintptr_t(0x002219e4));FUN_0x001ded84(reinterpret_cast<uint8_t*>(arg0)+0x120,reinterpret_cast<uint8_t*>(arg0)+0x124);FUN_0x001ded84(reinterpret_cast<uint8_t*>(arg0)+0x1a0,reinterpret_cast<uint8_t*>(arg0)+0x1a4);void*p=*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0)+0x19c);if(p){void**v=*reinterpret_cast<void***>(p);using Fn=void(*)(void*);reinterpret_cast<Fn>(v[1])(p);}void*r=FUN_0x001df264(reinterpret_cast<uint8_t*>(arg0)+0x1a0);r=reinterpret_cast<uint8_t*>(r)-0x80;r=FUN_0x001df264(r);r=reinterpret_cast<uint8_t*>(r)-0x120;FUN_0x0019a918(r);
}
