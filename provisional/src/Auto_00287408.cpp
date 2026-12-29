// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00287458;
extern uint8_t* DAT_0028745C;
extern uint32_t DAT_00287460;
extern void FUN_001076a8(void* arg0);
extern void FUN_00107730(void* arg0);
extern int32_t FUN_00286ecc(void);
extern uint32_t FUN_00287984(void);
extern "C" uint32_t Auto_00287408() __asm__("Auto_00287408");
extern "C" uint32_t Auto_00287408() {
void* lock = DAT_00287458;
FUN_001076a8(lock);
uint32_t flag = 0;
if (*(uint32_t*)(DAT_0028745C + 4) != 0) {
    flag = 1;
}
FUN_00107730(lock);
if (flag != 0) {
    return FUN_00287984();
}
if (FUN_00286ecc() == 0) {
    return DAT_00287460;
}
return FUN_00287984();
}
