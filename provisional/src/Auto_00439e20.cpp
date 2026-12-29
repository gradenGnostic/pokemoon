// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00439e78;
extern uint32_t DAT_00439e7c;
void* FUN_0035eb28(void* arg0);
void FUN_0035e910(void* arg0);
void FUN_00172d98(void* arg0);
extern "C" uint32_t* Auto_00439e20(uint32_t* arg0) __asm__("Auto_00439e20");
extern "C" uint32_t* Auto_00439e20(uint32_t* arg0) {
uint32_t tmp[2];
uint8_t* p;
((uint32_t*)arg0)[0] = DAT_00439e78;
p = (uint8_t*)arg0 + 0x5738;
*(uint32_t*)p = DAT_00439e7c;
p = (uint8_t*)FUN_0035eb28((void*)(p + 8)) - 8;
FUN_0035e910((void*)p);
p = p - 0x5738;
FUN_00172d98((void*)tmp);
*(uint32_t*)(p + 0x5730) = tmp[0];
*(uint32_t*)(p + 0x5734) = tmp[1];
return (uint32_t*)p;
}
