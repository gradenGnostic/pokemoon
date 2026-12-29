// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0016a430;
extern uint32_t DAT_0016a434;
extern uint32_t DAT_0016a438;
void* FUN_0053e484(uint32_t);
void svc_0x23(uint32_t);
extern "C" uint8_t* Auto_0016a3f0(uint32_t arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_0016a3f0");
extern "C" uint8_t* Auto_0016a3f0(uint32_t arg0, uint32_t* arg1, uint32_t arg2) {
(void)arg0; void* p=FUN_0053e484(DAT_0016a430); if(p!=0){*(uint32_t*)p=DAT_0016a434; *((uint32_t*)p+1)=arg2; *arg1=(uint32_t)(uintptr_t)p; return 0;} svc_0x23(arg2); return (uint8_t*)(uintptr_t)DAT_0016a438;
}
