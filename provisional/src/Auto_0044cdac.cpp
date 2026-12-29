// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_4AACC8(void* arg0, void* arg1);
extern "C" void Auto_0044cdac(void* arg0, void* arg1) __asm__("_ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManager19SetupSurveyDataListEPNS0_19JoinFestaPlayerDataE");
extern "C" void Auto_0044cdac(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* personal = (uint8_t*)arg1;
uint8_t buf[64];
uint32_t ok;
uint32_t i;
uint32_t j;
uint8_t* sentinel;
uint8_t* node;
const uint32_t* tbl;
uint32_t t0[16];
uint32_t t1[16];
ok = sub_4AACC8(personal, (void*)buf);
sentinel = *(uint8_t**)(self + 4);
node = *(uint8_t**)(sentinel + 4);
while (node != sentinel) {
  uint8_t* next = *(uint8_t**)node;
  uint8_t* prev = *(uint8_t**)(node + 4);
  *(uint8_t**)(next + 4) = prev;
  *(uint8_t**)prev = next;
  *(uint8_t*)(node + 0x10) = 0;
  *(uint8_t**)node = 0;
  *(uint8_t**)(node + 4) = 0;
  *(uint32_t*)(self + 0x14) = *(uint32_t*)(self + 0x14) - 1u;
  node = *(uint8_t**)(sentinel + 4);
}
tbl = *(const uint32_t* const*)(uintptr_t)0x0044CFA4u;
for (i = 0; i < 16u; i++) { t0[i] = tbl[i]; t1[i] = tbl[i + 16u]; }
for (j = 0; j < 16u; j++) {
  uint32_t sbv = t0[j];
  uint16_t hv = *(uint16_t*)(personal + 0x2Au);
  uint32_t low = (uint32_t)hv & 7u;
  uint8_t b = *(uint8_t*)(buf + j + 0x0Du);
  uint32_t tv = t1[j];
  uint32_t r8v;
  uint32_t cap;
  uint32_t idx;
  uint8_t* pool;
  uint8_t* slot;
  uint32_t scan;
  uint32_t k;
  uint32_t found;
  if (low != 0u) low = 0x0Cu;
  if ((ok != 0u) && (b != 0u)) r8v = low + ((uint32_t)b + tv) - 1u;
  else r8v = 0x10u;
  cap = *(uint32_t*)(self + 0x0Cu);
  idx = *(uint32_t*)(self + 0x10u);
  pool = *(uint8_t**)(self + 8);
  slot = 0;
  found = 0;
  scan = idx;
  k = 0;
  if (cap != 0u) {
    while (k < cap) {
      uint8_t* e = pool + 0x10u + scan * 20u;
      if (*e == 0u) { found = 1u; slot = pool + scan * 20u; break; }
      scan = scan + 1u;
      if (scan >= cap) scan = 0u;
      k = k + 1u;
    }
  }
  if (found != 0u) {
    uint32_t nextIdx = scan + 1u;
    if (nextIdx >= cap) nextIdx = 0u;
    *(uint32_t*)(self + 0x10u) = nextIdx;
    *(uint8_t*)(slot + 0x10u) = 1u;
    *(uint32_t*)(slot + 0x0Cu) = r8v;
    *(uint8_t**)(slot + 4u) = sentinel;
    *(uint32_t*)(slot + 8u) = sbv;
    *(uint8_t**)slot = *(uint8_t**)sentinel;
    *(uint8_t**)(*(uint8_t**)sentinel + 4u) = slot;
    *(uint8_t**)sentinel = slot;
    *(uint32_t*)(self + 0x14u) = *(uint32_t*)(self + 0x14u) + 1u;
  }
}
}
