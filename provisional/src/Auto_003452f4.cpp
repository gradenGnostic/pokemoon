// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00346a34(void* arg0);
extern uint32_t DAT_0034531c;
extern "C" void* Auto_003452f4(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003452f4");
extern "C" void* Auto_003452f4(void* arg0, uint32_t arg1, uint32_t arg2) {
void* obj = sub_00346a34(arg0);
((uint32_t*)obj)[0] = DAT_0034531c;
((uint32_t*)obj)[1] = arg1;
((uint32_t*)obj)[2] = arg2;
((uint8_t*)obj)[12] = 0;
return obj;
}
