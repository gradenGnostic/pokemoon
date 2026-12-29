// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t g_JoinFestaCoinCap;
extern "C" void Auto_0043f364(void* arg0, int32_t arg1) __asm__("_ZN8Savedata17JoinFestaDataSave7AddCoinEj");
extern "C" void Auto_0043f364(void* arg0, int32_t arg1) {
uint32_t cap = g_JoinFestaCoinCap;
uint32_t next = *(uint32_t*)((uint8_t*)arg0 + 0x510) + (uint32_t)arg1;
*(uint32_t*)((uint8_t*)arg0 + 0x510) = next;
uint32_t nextTotal = *(uint32_t*)((uint8_t*)arg0 + 0x514) + (uint32_t)arg1;
if (next > cap) next = cap;
*(uint32_t*)((uint8_t*)arg0 + 0x514) = nextTotal;
uint32_t cappedTotal = nextTotal;
if (cappedTotal > cap) cappedTotal = cap;
*(uint32_t*)((uint8_t*)arg0 + 0x510) = next;
*(uint32_t*)((uint8_t*)arg0 + 0x514) = cappedTotal;
uint16_t* flags = (uint16_t*)((uint8_t*)arg0 + 0x542);
if (*flags == 0x3E7u) {
  uint16_t* counter = (uint16_t*)((uint8_t*)arg0 + 0x550);
  *counter = (uint16_t)(*counter + (uint16_t)arg1);
}
}
