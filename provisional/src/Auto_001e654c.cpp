// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001e65e4;
void FUN_001e564c(void*);
void FUN_00238da0();
void FUN_00190d74(void*);
extern "C" void* Auto_001e654c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001e654c");
extern "C" void* Auto_001e654c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r5 = static_cast<uint8_t*>(arg0);
void* r0 = *reinterpret_cast<void**>(r5 + 0x0c);
*reinterpret_cast<void**>(r5) = DAT_001e65e4;
if (r0 != 0) {
   void* vt = *reinterpret_cast<void**>(r0);
   auto dtor = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 4));
   dtor(r0);
}
r0 = *reinterpret_cast<void**>(r5 + 0x10);
if (r0 != 0) {
   void* vt = *reinterpret_cast<void**>(r0);
   auto dtor = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 4));
   dtor(r0);
}
r0 = *reinterpret_cast<void**>(r5 + 0x14);
if (r0 != 0) {
   FUN_001e564c(r5);
}
FUN_00238da0();
uint8_t* r6 = r5 + 0x20;
void* r4 = *reinterpret_cast<void**>(r6);
void* end = *reinterpret_cast<void**>(r6 + 0x04);
while (r4 != end) {
   void* vt = *reinterpret_cast<void**>(r4);
   auto dtor = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(vt));
   dtor(r4);
   r4 = static_cast<uint8_t*>(r4) + 0x20;
}
void* start = *reinterpret_cast<void**>(r6);
FUN_00190d74(start);
return arg0;
}
