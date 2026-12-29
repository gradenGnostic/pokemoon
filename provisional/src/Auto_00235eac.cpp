// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00235f48;
uint32_t FUN_00479d24(void *arg0, uint8_t *arg1, void *arg2);
extern "C" uint32_t Auto_00235eac(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00235eac");
extern "C" uint32_t Auto_00235eac(uint8_t* arg0, uint8_t* arg1) {
uint32_t tmp[3];
uint32_t v0;
uint32_t v1;
if (arg0[4] == 0) return 0;
tmp[0] = DAT_00235f48;
tmp[1] = 0;
tmp[2] = 0;
((uint8_t *)tmp)[5] = 2;
if (FUN_00479d24((void *)(*(uint8_t **)(arg0 + 0xc) + 0x78), arg1, (void *)tmp) == 0) return 0;
v0 = ((uint32_t)arg1[8] << 24) | ((uint32_t)arg1[9] << 16) | ((uint32_t)arg1[10] << 8) | (uint32_t)arg1[11];
v1 = ((uint32_t)((uint8_t *)tmp)[8] << 24) | ((uint32_t)((uint8_t *)tmp)[9] << 16) | ((uint32_t)((uint8_t *)tmp)[10] << 8) | (uint32_t)((uint8_t *)tmp)[11];
if (v0 != v1) return 1;
v0 = ((uint32_t)arg1[6] << 8) | (uint32_t)arg1[7];
v1 = ((uint32_t)((uint8_t *)tmp)[6] << 8) | (uint32_t)((uint8_t *)tmp)[7];
if (v0 != v1) return 1;
return 0;
}
