// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* DAT_001067b4;
uint8_t* DAT_001067b8;
uint8_t* DAT_001067bc;
uint8_t* DAT_001067c0;
int32_t DAT_001067c4;
int32_t FUN_001078b4(void);
void FUN_001076a8(void);
uint8_t* FUN_00107858(int32_t*, uint8_t*);
void FUN_00107730(uint32_t);
extern "C" uint32_t Auto_00106720() __asm__("Auto_00106720");
extern "C" uint32_t Auto_00106720() {
int32_t r4 = FUN_001078b4();
FUN_001076a8();
uint8_t* base = DAT_001067b4;
if (*(uint32_t*)(base + 4) == 0) {
uint8_t* p1 = DAT_001067b8;
uint8_t* r1 = (uint8_t*)*(uint32_t*)(p1 + 4);
uint8_t* p2 = DAT_001067bc;
int32_t r6 = (int32_t)FUN_00107858((int32_t*)p2, r1);
if (r6 >= 0) {
base[0] = 1;
uint32_t* p3 = (uint32_t*)DAT_001067bc;
uint32_t* p4 = (uint32_t*)DAT_001067c0;
*p4 = *p3;
} else {
if (r6 == DAT_001067c4) {
FUN_00107730((uint32_t)r4);
return (uint32_t)r6;
}
}
}
uint32_t* p = (uint32_t*)(base + 4);
*p = *p + 1;
FUN_00107730((uint32_t)r4);
return 0u;
}
