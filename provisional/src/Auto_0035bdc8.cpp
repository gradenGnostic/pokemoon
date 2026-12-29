// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_478bd4(void*);
uint32_t sub_478c30(void*);
uint32_t sub_478a78(void*);
uint32_t sub_478ad4(void*);
uint32_t sub_478c8c(void*);
uint32_t sub_478cfc(void*);
extern "C" uint32_t Auto_0035bdc8(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0035bdc8");
extern "C" uint32_t Auto_0035bdc8(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) {
uint8_t* base = *(uint8_t**)((uint8_t*)arg0 + 8);
if (base == 0) return 0;
*(uint16_t*)(base + 0x2BB8) = (uint16_t)sub_478bd4(arg1);
*(uint8_t*)(base + 0x2BBA) = (uint8_t)sub_478c30(arg1);
*(uint8_t*)(base + 0x2BBB) = (uint8_t)sub_478a78(arg1);
*(uint8_t*)(base + 0x2BBC) = (uint8_t)sub_478ad4(arg1);
*(uint8_t*)(base + 0x2BBD) = (uint8_t)sub_478c8c(arg1);
uint32_t last = (uint32_t)sub_478cfc(arg1);
*(uint8_t*)(base + 0x2BBE) = (uint8_t)last;
return last;
}
