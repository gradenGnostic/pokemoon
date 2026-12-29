// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_0035EB28(void* arg0);
void sub_0035E910(void* arg0);
uint32_t sub_0049BCE0(void* arg0);
void* sub_004681AC(void* arg0);
extern uint32_t lbl_004685D4;
extern "C" void* Auto_0046854c(void* arg0, int32_t arg1, int32_t arg2) __asm__("_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData24SetRequestInvitingBattleEN10Regulation11BATTLE_RULEEb");
extern "C" void* Auto_0046854c(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0; *(uint8_t*)(self + 9) = 0x10; *(uint8_t*)(self + 10) = 1; uint32_t v = *(uint32_t*)(self + 0x224); uint32_t lit = lbl_004685D4; v = (v & ~0x3FC0u) | (((uint32_t)arg1 << 6) & 0x3FC0u); *(uint32_t*)(self + 0x224) = v; uint8_t* r4 = self + 0x208; uint32_t buf[4]; buf[0] = lit; buf[1] = 0; buf[2] = 0; buf[3] = 0; void* tmp = sub_0035EB28((void*)((uint8_t*)buf + 8)); sub_0035E910(tmp); uint32_t r6v = sub_0049BCE0((void*)((uint8_t*)buf + 8)); buf[0] = lit; *(uint32_t*)(r4 + 0x18) = r6v; uint32_t v2 = *(uint32_t*)(r4 + 0x1c); v2 = (v2 & ~4u) | (((uint32_t)arg2 << 2) & 4u); *(uint32_t*)(r4 + 0x1c) = v2; return sub_004681AC(arg0);
}
