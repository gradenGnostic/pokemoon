// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_002785c4(uint32_t arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_002785c4");
extern "C" int32_t Auto_002785c4(uint32_t arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
void* g = *(void**)(uintptr_t)0x00278690;
int32_t ret = 0;
uint32_t stack[9];
if (arg2 != 0) {
 void* r3 = *(void**)((uint8_t*)g + 4);
 uint32_t ip = *(uint32_t*)r3;
 uint32_t sb = *(uint32_t*)((uint8_t*)r3 + 0xc);
 uint32_t r0v = *(uint32_t*)((uint8_t*)r3 + 0x10);
 uint32_t r1v = *(uint32_t*)((uint8_t*)r3 + 0x14);
 uint32_t r2v = *(uint32_t*)((uint8_t*)r3 + 0x18);
 uint32_t r3v = *(uint32_t*)((uint8_t*)r3 + 0x1c);
 stack[3] = sb;
 stack[0] = ip;
 stack[4] = r0v;
 stack[5] = r1v;
 stack[6] = r2v;
 stack[7] = r3v;
 ((uint8_t*)stack)[0] = 5;
 ((uint8_t*)stack)[3] = 0;
 stack[1] = arg0;
 stack[2] = arg1;
 void* p = reinterpret_cast<void*(*)(void*)>((uintptr_t)0x002793a4)((uint8_t*)stack + 4);
 p = (uint8_t*)p + 0x58;
 ret = (int32_t)reinterpret_cast<int32_t(*)(void*,void*)>((uintptr_t)0x00278298)(p, stack);
}
if ((ret & 0x80000000) == 0) {
 void* r3 = *(void**)((uint8_t*)g + 4);
 uint32_t r0v = *(uint32_t*)r3;
 uint32_t r1v = *(uint32_t*)((uint8_t*)r3 + 0x10);
 uint32_t r2v = *(uint32_t*)((uint8_t*)r3 + 0x14);
 uint32_t r3v = *(uint32_t*)((uint8_t*)r3 + 0x18);
 stack[0] = r0v;
 stack[4] = r1v;
 stack[5] = r2v;
 stack[6] = r3v;
 ((uint8_t*)stack)[0] = 1;
 ((uint8_t*)stack)[3] = *(uint8_t*)g;
 stack[7] = 0;
 stack[1] = arg0;
 stack[2] = arg1;
 stack[3] = arg3;
 void* p = reinterpret_cast<void*(*)(void*)>((uintptr_t)0x002793a4)((uint8_t*)stack + 4);
 p = (uint8_t*)p + 0x58;
 ret = (int32_t)reinterpret_cast<int32_t(*)(void*,void*)>((uintptr_t)0x00278298)(p, stack);
}
return ret;
}
