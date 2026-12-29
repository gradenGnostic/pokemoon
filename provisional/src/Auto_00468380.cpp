// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0047035c(void* arg0, uint32_t arg1);
uint32_t f_003E9F7C(void);
void f_004690D8(void* arg0);
extern const uint32_t g_literal_00468420;
extern "C" void Auto_00468380(void* arg0, int32_t arg1, int32_t arg2) __asm__("_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData22SetupTutorialDummyDataEjPKN6NetApp9JoinFesta18JoinFestaDataTableE");
extern "C" void Auto_00468380(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* base = (uint8_t*)arg0;
uint32_t val = 0;
base[0x23e] = 1;
*(uint16_t*)(base + 0x10) = 0;
*(uint16_t*)(base + 0x2a) = (uint16_t)(*(uint16_t*)(base + 0x2a) & (uint16_t)~7u);
*(uint16_t*)(base + 0x44) = 0x11;
*(uint16_t*)(base + 0x46) = (uint16_t)g_literal_00468420;
*(uint16_t*)(base + 0x48) = (uint16_t)(g_literal_00468420 + 0x9c);
*(uint16_t*)(base + 0x4a) = (uint16_t)(g_literal_00468420 & ~0x10u);
if (arg1 == 0) {
    val = 0x22;
} else if (arg1 == 1) {
    val = 0x2a;
} else if (arg1 == 2) {
    val = 0x33;
}
f_0047035c(arg0, val);
*(uint32_t*)(base + 0x2c) = f_003E9F7C();
{
    uint32_t lo = f_003E9F7C();
    *(uint32_t*)(base + 0x30) = lo;
    *(uint32_t*)(base + 0x34) = 0;
}
f_004690D8(arg0);
base[0x239] = 2;
}
