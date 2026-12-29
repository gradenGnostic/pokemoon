// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x003d97dc(void*);
void* FUN_0x00357708(void);
void* FUN_0x003f84e0(void*, uint32_t, uint32_t);
void FUN_0x001082c4(void*, uint32_t);
extern "C" uint32_t Auto_003d8f64(void* arg0) __asm__("Auto_003d8f64");
extern "C" uint32_t Auto_003d8f64(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
while (1) {
 void* p = *(void**)(o + 0xb5c);
 if (p == 0) break;
 if (*((int8_t*)p + 5) == 0) break;
 p = *(void**)(o + 0xb5c);
 if (p != 0) FUN_0x003d97dc(p);
 void* r0 = FUN_0x00357708();
 r0 = FUN_0x003f84e0(r0, 0x1e, 0);
 void* g = *(void**)(uintptr_t)0x003d8fcc;
 FUN_0x001082c4(g, 0);
}
return 1;
}
