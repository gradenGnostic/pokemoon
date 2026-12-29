// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00165200;
extern uint32_t DAT_00165204;
extern uint32_t DAT_00165208;
extern void* FUN_thread_pointer();
extern uint32_t FUN_svc_0x32(uint32_t);
extern "C" uint32_t Auto_001651ac(uint32_t arg0) __asm__("Auto_001651ac");
extern "C" uint32_t Auto_001651ac(uint32_t arg0) {
uint32_t* tp = (uint32_t*)FUN_thread_pointer();
uint32_t* loc80 = (uint32_t*)((uint8_t*)tp + 0x80);
*loc80 = DAT_00165200;
loc80[1] = 0x20u;
uint32_t* tp2 = (uint32_t*)FUN_thread_pointer();
uint32_t* loc180 = (uint32_t*)((uint8_t*)tp2 + 0x180);
uint32_t old0 = loc180[0];
uint32_t old1 = loc180[1];
loc180[1] = arg0;
loc180[0] = DAT_00165204;
uint32_t svcArg = *(uint32_t*)(uintptr_t)DAT_00165208;
uint32_t svcResult = FUN_svc_0x32(svcArg);
loc180[0] = old0;
loc180[1] = old1;
if ((svcResult & 0x80000000u) == 0u) return loc80[1];
return svcResult;
}
