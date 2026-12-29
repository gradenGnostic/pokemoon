// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_2fe954(void*, int32_t);
void sub_108a70(void*, void*);
extern "C" uint32_t* Auto_0039a7c0(uint32_t* arg0) __asm__("Auto_0039a7c0");
extern "C" uint32_t* Auto_0039a7c0(uint32_t* arg0) {
uint32_t* obj = arg0;
obj[0] = *(uint32_t*)(uintptr_t)0x0039A834;
*(uint8_t*)((uint8_t*)obj + 0x9c4) = 0;
*(uint8_t*)((uint8_t*)obj + 0x9c5) = 0;
*(uint16_t*)((uint8_t*)obj + 0x9c6) = 0;
sub_2fe954((void*)((uint8_t*)obj + 4), 0x7d0);
sub_2fe954((void*)((uint8_t*)obj + 0x7d4), 0x1f0);
obj[0x9c8 / 4] = 0;
obj[0x9cc / 4] = 0;
obj[0x9d0 / 4] = 0;
obj[0x9d4 / 4] = 0;
obj[0x9d8 / 4] = 0;
obj[0x9dc / 4] = 0;
*(uint16_t*)((uint8_t*)obj + 0x9e0) = 0;
sub_108a70((void*)((uint8_t*)obj + 0x9e2), (void*)(uintptr_t)*(uint32_t*)(uintptr_t)0x0039A838);
return obj;
}
