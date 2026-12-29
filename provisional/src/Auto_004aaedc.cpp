// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004aaedc(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData21GetJoinFestaFriendKeyEv");
extern "C" void Auto_004aaedc(uint32_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
*(uint32_t*)arg0 = *(const uint32_t*)((const uint8_t*)arg1 + 0x2c);
*(uint32_t*)((uint8_t*)arg0 + 4) = arg3;
*(uint32_t*)((uint8_t*)arg0 + 8) = *(const uint32_t*)((const uint8_t*)arg1 + 0x30);
*(uint32_t*)((uint8_t*)arg0 + 12) = *(const uint32_t*)((const uint8_t*)arg1 + 0x34);
}
