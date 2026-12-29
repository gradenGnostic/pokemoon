// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0031437c;
extern uint32_t *PTR_00314380;
void FUN_00317c34(void);
void FUN_0031e538(void);
void FUN_003164d8(void);
void FUN_00313ee8(void);
void FUN_00358090(uint32_t);
extern "C" uint32_t* Auto_00314348(uint32_t* arg0) __asm__("Auto_00314348");
extern "C" uint32_t* Auto_00314348(uint32_t* arg0) {
*(uint32_t*)arg0 = DAT_0031437c;
FUN_00317c34();
FUN_0031e538();
FUN_003164d8();
FUN_00313ee8();
FUN_00358090(*PTR_00314380);
return arg0;
}
