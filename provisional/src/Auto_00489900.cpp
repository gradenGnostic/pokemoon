// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* sub_488224(uint32_t arg0, uint32_t arg1);
uint32_t sub_4884c4(uint8_t* arg0);
extern "C" bool Auto_00489900(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_00489900");
extern "C" bool Auto_00489900(void* arg0, uint32_t arg1, void* arg2) {
uint8_t* p = sub_488224(*(uint32_t*)((uint8_t*)arg0 + 0x3c), arg1);
if (p == 0) return false;
*(uint32_t*)((uint8_t*)arg2 + 0) = *(uint32_t*)(p + 0);
*(uint32_t*)((uint8_t*)arg2 + 4) = sub_4884c4(p);
*((uint8_t*)arg2 + 8) = *(uint8_t*)(p + 4);
return true;
}
