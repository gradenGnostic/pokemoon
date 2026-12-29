// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001d8790;
void* FUN_001b9ee8(void*);
void* FUN_0017a54c(void*);
extern "C" void* Auto_001d8748(void* arg0) __asm__("Auto_001d8748");
extern "C" void* Auto_001d8748(void* arg0) {
void* r1;
r1 = *(void**)((uint8_t*)arg0 + 0x74);
*(uint32_t*)arg0 = DAT_001d8790;
if (r1 != (void*)0) {
  (*(void (**)(void*))((uint8_t*)*(void**)r1 + 4))(r1);
  *(void**)((uint8_t*)arg0 + 0x74) = (void*)0;
}
return FUN_0017a54c(FUN_001b9ee8(arg0));
}
