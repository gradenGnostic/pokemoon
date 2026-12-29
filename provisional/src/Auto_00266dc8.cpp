// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_001076a8(uint8_t*);
void FUN_0026411c(uint8_t*);
extern uint32_t DAT_00266e90;
extern uint32_t DAT_00266e94;
int32_t FUN_00265bb8(uint32_t*);
int32_t FUN_00264f50(uint32_t, uint32_t*);
int32_t FUN_00265658(uint32_t*);
int32_t FUN_0026690c(uint32_t, uint32_t*);
int32_t FUN_00107730(uint8_t*);
extern "C" int32_t Auto_00266dc8(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_00266dc8");
extern "C" int32_t Auto_00266dc8(uint8_t* arg0, uint32_t* arg1) {
uint8_t* t = arg0;
FUN_001076a8(t + 8);
uint32_t result;
if (t[4] != 0) {
    FUN_0026411c(t + 0x1c);
    result = DAT_00266e90;
} else if (*(void**)(t + 0x14) != 0) {
    result = DAT_00266e94;
} else {
    uint32_t sp0 = 0;
    uint32_t val4 = 0;
    int32_t r = FUN_00265bb8(&val4);
    if (r >= 0) {
        r = FUN_00264f50(val4, &sp0);
    } else {
        uint32_t val8 = 0;
        r = FUN_00265658(&val8);
        if (r >= 0) r = FUN_0026690c(val8, &sp0);
    }
    if (r >= 0) {
        *arg1 = sp0;
        *(uint32_t**)(t + 0x14) = arg1;
    }
    result = (uint32_t)r;
}
FUN_00107730(t + 8);
return (int32_t)result;
}
