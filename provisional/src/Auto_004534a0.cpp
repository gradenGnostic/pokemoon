// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002e76c0(void*);
extern "C" void FUN_002ebda0(void*);
extern "C" void FUN_002ebce0(void*);
extern "C" void FUN_00357cd8(void*);
extern "C" void FUN_00452538(void*);
extern "C" void Auto_004534a0(uint32_t* arg0) __asm__("Auto_004534a0");
extern "C" void Auto_004534a0(uint32_t* arg0) {
void* g = *((void**)0x00453520);
*((void**)arg0) = g;
void* r2 = (uint8_t*)g + 0x7c;
*((void**)((uint8_t*)arg0 + 0xc4)) = r2;
void* r0 = (uint8_t*)arg0 + 0xc8;
*((void**)r0) = (uint8_t*)r2 + 0x24;
*((void**)((uint8_t*)r0 + 4)) = (uint8_t*)r2 + 0x3c;
void* f0 = *((void**)((uint8_t*)arg0 + 0xf0));
FUN_002e76c0(f0);
f0 = *((void**)((uint8_t*)arg0 + 0xf0));
FUN_002ebda0(f0);
f0 = *((void**)((uint8_t*)arg0 + 0xf0));
FUN_002ebce0(f0);
f0 = *((void**)((uint8_t*)arg0 + 0xf0));
if (f0 != 0) {
  void** vt = *(void***)f0;
  ((void(*)(void*))vt[6])(f0);
  *((void**)((uint8_t*)arg0 + 0xf0)) = 0;
}
void* f4 = *((void**)((uint8_t*)arg0 + 0xf4));
if (f4 != 0) {
  FUN_00357cd8(f4);
  *((void**)((uint8_t*)arg0 + 0xf4)) = 0;
}
FUN_00452538(arg0);
}
