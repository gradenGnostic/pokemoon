// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003e2b24;
void FUN_0025ff18(void);
void FUN_00261ac0(void);
void FUN_00358090(void*);
uint32_t svc_0x23(uint32_t);
extern "C" uint32_t* Auto_003e2ab4(uint32_t* arg0) __asm__("Auto_003e2ab4");
extern "C" uint32_t* Auto_003e2ab4(uint32_t* arg0) {
uint32_t* obj = (uint32_t*)arg0; obj[0] = DAT_003e2b24; FUN_0025ff18(); FUN_00261ac0(); uint32_t* p1 = (uint32_t*)obj[44]; if (p1) { FUN_00358090((void*)p1); obj[44] = 0; } obj[1] = 0; obj[2] = 0; uint32_t* p2 = (uint32_t*)obj[50]; if (p2) { uint32_t** vt = (uint32_t**)p2[0]; ((void(*)(uint32_t*))vt[1])(p2); obj[50] = 0; } uint32_t handle = obj[45]; if (handle) { svc_0x23(handle); obj[45] = 0; } return obj;
}
