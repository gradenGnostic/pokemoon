// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b19fc(void*, void*);
extern "C" void* Auto_002b6d50(void* arg0) __asm__("Auto_002b6d50");
extern "C" void* Auto_002b6d50(void* arg0) {
void* r5=arg0;
void* r4=*(void**)((uint8_t*)arg0+4);
uint8_t* hdr=(uint8_t*)arg0+4;
if (r4!=hdr) {
  do {
    void* cur=r4;
    r4=*(void**)r4;
    FUN_002b19fc((uint8_t*)cur-0x110, r5);
    hdr=(uint8_t*)r5+4;
  } while (r4!=hdr);
}
return r5;
}
