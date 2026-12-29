// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00234be0(uint8_t*);
extern "C" uint32_t Auto_0019ab00(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_0019ab00");
extern "C" uint32_t Auto_0019ab00(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) {
FUN_00234be0(arg2);
void** vt = *(void***)arg0;
((uint32_t(*)(uint8_t*, uint8_t*))vt[5])(arg0, arg2);
return 0;
}
