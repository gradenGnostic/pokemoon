// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0054D674;
extern void* g_0054D678;
extern void* g_0054D67C;
extern void* FUN_00240ba0(void*);
extern void FUN_00190d74(void*);
extern void* FUN_00240d94(void*);
extern void* FUN_00236f84(void*);
extern void* FUN_00225508(void*);
extern void* FUN_001e8360(void*);
extern void FUN_001b9ee8(void*);
extern "C" void Auto_0054d5e4(void* arg0) __asm__("Auto_0054d5e4");
extern "C" void Auto_0054d5e4(void* arg0) {
uint8_t* s = (uint8_t*)arg0;
void* obj = *(void**)(s + 0x74);
*(void**)s = g_0054D674;
*(void**)(s + 0x68) = (uint8_t*)g_0054D674 + 0x4c;
if (obj) {
  ((void (*)(void*))(*(void**)((uint8_t*)(*(void**)obj) + 4)))(obj);
}
*(void**)(s + 0x188) = g_0054D678;
void* p = FUN_00240ba0(s + 0x198);
uint8_t* q = (uint8_t*)p - 0x48;
*(void**)q = g_0054D67C;
FUN_00190d74(*(void**)((uint8_t*)p - 0x28));
p = FUN_00240d94(q + 0x10);
p = FUN_00236f84((uint8_t*)p - 8);
p = FUN_00225508((uint8_t*)p - 0x48);
p = FUN_001e8360((uint8_t*)p - 0x78);
FUN_001b9ee8((uint8_t*)p - 0x98);
}
