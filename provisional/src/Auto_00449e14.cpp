// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00449EA8;
void FUN_002e76c0(void*);
void FUN_002ebda0(void*);
void FUN_002ebce0(void*);
void FUN_00357cd8(void*);
void FUN_00452538(void*);
extern "C" void Auto_00449e14(uint32_t* arg0) __asm__("Auto_00449e14");
extern "C" void Auto_00449e14(uint32_t* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(void**)p = DAT_00449EA8;
void* r2 = (uint8_t*)DAT_00449EA8 + 0x7c;
*(void**)(p + 0xc4) = r2;
void** a = (void**)(p + 0xc8);
a[0] = (uint8_t*)r2 + 0x24;
a[1] = (uint8_t*)r2 + 0x3c;
void* m = *(void**)(p + 0xd4);
FUN_002e76c0(m);
FUN_002ebda0(m);
FUN_002ebce0(m);
m = *(void**)(p + 0xd4);
if (m != 0) {
  ((void(*)(void*))((void**) *(void**)m)[6])(m);
  *(void**)(p + 0xd4) = 0;
}
m = *(void**)(p + 0xdc);
if (m != 0) {
  FUN_00357cd8(m);
  *(void**)(p + 0xdc) = 0;
}
m = *(void**)(p + 0xd8);
if (m != 0) {
  FUN_00357cd8(m);
  *(void**)(p + 0xd8) = 0;
}
FUN_00452538(arg0);
}
