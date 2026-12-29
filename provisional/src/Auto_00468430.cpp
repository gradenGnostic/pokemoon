// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t off_00468494;
extern void *sub_0035EB28(void *arg0);
extern void sub_0035E910(void *arg0);
extern uint32_t sub_0049BCE0(void *arg0);
extern void *sub_004681AC(void *arg0);
extern "C" void* Auto_00468430(void* arg0) __asm__("_ZN9NetAppLib9JoinFesta21JoinFestaPersonalData23SetRequestInvitingTradeEv");
extern "C" void* Auto_00468430(void* arg0) {
uint8_t local[0x14];
uint32_t lit;
uint32_t v;

*(uint8_t *)((uint8_t *)arg0 + 9) = 0x17;
lit = off_00468494;
*(uint8_t *)((uint8_t *)arg0 + 0xA) = 3;
*(uint32_t *)local = lit;
sub_0035E910(sub_0035EB28((void *)(local + 8)));
v = sub_0049BCE0((void *)(local + 8));
*(uint32_t *)local = lit;
*(uint32_t *)((uint8_t *)arg0 + 0x208) = v;
return sub_004681AC(arg0);
}
