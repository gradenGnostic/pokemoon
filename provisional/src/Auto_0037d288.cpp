// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0010f2a4(void* arg0);
extern "C" uint32_t Auto_0037d288(void* arg0, uint32_t arg1) __asm__("Auto_0037d288");
extern "C" uint32_t Auto_0037d288(void* arg0, uint32_t arg1) {
uint8_t* p = (uint8_t*)arg0;
p = *(uint8_t**)(p + 0x44);
p = *(uint8_t**)(p + 0x94);
p = *(uint8_t**)(p + 0x2c);
FUN_0010f2a4(*(void**)(p + 0xf0));
return 0;
}
