// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004895ac(void*, uint32_t, uint32_t*);
extern "C" uint32_t Auto_004866fc(void* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_004866fc");
extern "C" uint32_t Auto_004866fc(void* arg0, uint32_t arg1, uint32_t* arg2) {
uint8_t* o = (uint8_t*)arg0;
uint32_t r5 = FUN_004895ac(*(void**)(o + 4), arg1, arg2);
uint8_t* f8 = *(uint8_t**)(o + 8);
if (f8) {
  if (*(uint8_t*)(f8 + 4) != 0) {
    void** vt = *(void***)f8;
    void* fn = *(void**)((uint8_t*)vt + 0x48);
    r5 |= ((uint32_t (*)(void*, uint32_t, uint32_t*))fn)(f8, arg1, arg2);
  }
}
return r5;
}
