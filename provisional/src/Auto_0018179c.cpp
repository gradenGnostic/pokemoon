// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001817c4;
extern void FUN_0181594(int32_t*);
extern int32_t FUN_0554E4C(void*);
extern "C" int32_t Auto_0018179c(int32_t* arg0) __asm__("Auto_0018179c");
extern "C" int32_t Auto_0018179c(int32_t* arg0) {
*arg0 = DAT_001817c4; FUN_0181594(arg0); int32_t r0 = FUN_0554E4C((uint8_t*)arg0 + 4); return r0 - 4;
}
