// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0033b370(void*);
uint8_t FUN_0033b100(void*, uint16_t*, uint32_t);
void FUN_0033b298(void*);
void FUN_0033b480(void*);
extern "C" uint8_t Auto_0033cacc(void* arg0, uint16_t* arg1, uint8_t* arg2) __asm__("Auto_0033cacc");
extern "C" uint8_t Auto_0033cacc(void* arg0, uint16_t* arg1, uint8_t* arg2) {
uint8_t buf[0x30];
FUN_0033b370((void*)buf);
uint8_t r = FUN_0033b100((void*)buf, arg1, 0);
arg2[0] = r;
uint32_t v = *(uint32_t*)(buf + 0x28);
uint8_t cond = *(uint8_t*)(buf + 0x2c);
*(uint32_t*)((uint8_t*)arg0 + 0x468) = v;
if (cond == 0) {
    FUN_0033b298((void*)buf);
    v = *(uint32_t*)(buf + 0x28);
    cond = *(uint8_t*)(buf + 0x2c);
    *(uint32_t*)((uint8_t*)arg0 + 0x468) = v;
} else if (cond == 3) {
    arg2[0] = 1;
}
FUN_0033b480((void*)buf);
return cond;
}
