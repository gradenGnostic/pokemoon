// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00107750(void);
void FUN_002585d0(void* arg0);
uint32_t FUN_0025865c(void* arg0);
void FUN_00108D58(void* arg0);
void FUN_002FE954(uint32_t arg0, uint32_t arg1);
uint32_t SVC_18(uint32_t arg0);
uint32_t SVC_23(uint32_t arg0);
uint32_t SVC_24(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint8_t* PTR_00254BC8;
extern uint8_t* PTR_00254BCC;
extern uint8_t* PTR_00254BD0;
extern uint8_t* PTR_00254BD4;
extern "C" uint32_t Auto_00254b20(uint32_t arg0) __asm__("Auto_00254b20");
extern "C" uint32_t Auto_00254b20(uint32_t arg0) {
uint8_t* base = (uint8_t*)(uintptr_t)arg0;
if (*(uint8_t*)(base + 0x3EEC) == 0) return 0;
uint32_t h = *(uint32_t*)(PTR_00254BC8 + (uintptr_t)arg0);
uint32_t r = SVC_18(h);
uint32_t err = r >> 31;
if (err != 0) FUN_00107750();
uint32_t* obj = (uint32_t*)(base + 0x2EDC);
uint32_t r2 = SVC_24(*obj, err, 0xFFFFFFFFu, 0xFFFFFFFFu);
if ((r2 >> 31) != 0) FUN_00107750();
*(uint8_t*)(PTR_00254BCC + (uintptr_t)arg0) = 1;
FUN_002585d0((void*)PTR_00254BD0);
FUN_00108D58((void*)obj);
if (*obj != 0) {
  (void)SVC_23(*obj);
  *obj = 0;
}
*(uint8_t*)(PTR_00254BD4 + (uintptr_t)arg0) = 0;
FUN_002FE954(arg0, 0x2EC0u);
return FUN_0025865c((void*)PTR_00254BD0);
}
