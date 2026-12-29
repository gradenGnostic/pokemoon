// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00358fa4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern void FUN_00359158(void* arg0);
extern void FUN_003591d4(void* arg0, void* arg1);
extern "C" void Auto_00439fbc(void* arg0, uint32_t arg1) __asm__("Auto_00439fbc");
extern "C" void Auto_00439fbc(void* arg0, uint32_t arg1) {
uint8_t* p = (uint8_t*)arg0;
uint32_t tmp[12];
uint32_t out[4];
uint32_t* obj = (uint32_t*)(p + 4);
FUN_00358fa4((void*)((uint8_t*)tmp + 4), obj[0], obj[1], obj[2], *(uint32_t*)(p + 0x10));
for (uint32_t i = 0; i < arg1; i++) {
  FUN_00359158((void*)((uint8_t*)tmp + 4));
}
FUN_003591d4((void*)out, (void*)((uint8_t*)tmp + 4));
obj[0] = out[0];
obj[1] = out[1];
obj[2] = out[2];
obj[3] = out[3];
}
