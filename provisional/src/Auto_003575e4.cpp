// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00357620;
void* FUN_00337148(void* arg0);
extern "C" void* Auto_003575e4(void* arg0) __asm__("Auto_003575e4");
extern "C" void* Auto_003575e4(void* arg0) {
void* obj = *(void**)((uint8_t*)arg0 + 0x84);
*(void**)arg0 = DAT_00357620;
if (obj != 0) {
  ((void (*)(void*))(*(void**)((uint8_t*)*(void**)obj + 4)))(obj);
  *(void**)((uint8_t*)arg0 + 0x84) = (void*)0;
}
return FUN_00337148(arg0);
}
