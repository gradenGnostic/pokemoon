// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003295a4;
extern "C" void Auto_00329560(void* arg0) __asm__("Auto_00329560");
extern "C" void Auto_00329560(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(void**)p = DAT_003295a4;
uint32_t c = *(uint32_t*)(p + 0xc);
if (c != 0) {
  void* obj = *(void**)(p + 4);
  void* vt = *(void**)obj;
  ((void(*)(void*, uint32_t))(*(void**)((uint8_t*)vt + 0x10)))(obj, c);
}
void* obj2 = *(void**)(p + 4);
void* vt2 = *(void**)obj2;
((void(*)(void*, void*))(*(void**)((uint8_t*)vt2 + 0x10)))(obj2, arg0);
}
