// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0054ed24;
extern void* DAT_0054ed28;
void FUN_00190d74(void*);
void* FUN_00240d94(void*);
void* FUN_00236f84(void*);
void* FUN_00228510(void*);
void* FUN_001e8360(void*);
void FUN_001b9ee8(void*);
extern "C" void Auto_0054ec80(uint32_t* arg0) __asm__("Auto_0054ec80");
extern "C" void Auto_0054ec80(uint32_t* arg0) {
uint8_t* r4=reinterpret_cast<uint8_t*>(arg0); void* r0=*reinterpret_cast<void**>(r4+0x1fc); void* r1=DAT_0054ed24; *reinterpret_cast<void**>(r4)=r1; if(r0){void* r1v=*reinterpret_cast<void**>(r0); void (*fn)(void*)=reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r1v)+4)); fn(r0);} r0=*reinterpret_cast<void**>(r4+0x70); if(r0){void* r1v=*reinterpret_cast<void**>(r0); void (*fn)(void*)=reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r1v)+4)); fn(r0);} r0=*reinterpret_cast<void**>(r4+0x1e8); if(r0)FUN_00190d74(r0); r1=DAT_0054ed28; r4=r4+0x1a8; *reinterpret_cast<void**>(r4)=r1; r0=*reinterpret_cast<void**>(r4+0x30); FUN_00190d74(r0); void* r0v=FUN_00240d94(r4+0x24); r0v=reinterpret_cast<uint8_t*>(r0v)-0xc; r0v=FUN_00240d94(r0v); r0v=reinterpret_cast<uint8_t*>(r0v)-8; r0v=FUN_00236f84(r0v); r0v=reinterpret_cast<uint8_t*>(r0v)-0xb0; r0v=FUN_00228510(r0v); r0v=reinterpret_cast<uint8_t*>(r0v)-0x78; r0v=FUN_001e8360(r0v); r0v=reinterpret_cast<uint8_t*>(r0v)-0x90; FUN_001b9ee8(r0v);
}
