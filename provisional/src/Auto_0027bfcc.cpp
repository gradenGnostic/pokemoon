// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00107d1c(void);
int32_t FUN_0027c8fc(uint8_t*);
void FUN_00107e14(void);
extern "C" int32_t Auto_0027bfcc(uint8_t* arg0) __asm__("Auto_0027bfcc");
extern "C" int32_t Auto_0027bfcc(uint8_t* arg0) {
FUN_00107d1c();
int32_t ret = FUN_0027c8fc(arg0);
FUN_00107e14();
return ret;
}
