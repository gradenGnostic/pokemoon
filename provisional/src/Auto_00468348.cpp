// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_004681AC(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_00468348(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData22SetRequestRecieveTradeERK18nnfriendsFriendKeyjb");
extern "C" void Auto_00468348(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p = (uint8_t*)arg0;
const uint8_t* q = (const uint8_t*)arg1;
*(uint8_t*)(p + 9) = (arg3 != 0) ? 0x1a : 0x1b;
*(uint8_t*)(p + 10) = 4;
*(uint32_t*)(p + 0x208) = arg2;
*(uint32_t*)(p + 0x20c) = *(const uint32_t*)q;
uint32_t v8 = *(const uint32_t*)(q + 8);
uint32_t vc = *(const uint32_t*)(q + 12);
*(uint32_t*)(p + 0x210) = v8;
*(uint32_t*)(p + 0x214) = vc;
sub_004681AC(arg0, v8, vc, 4);
}
