// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0024648c(uint32_t, uint8_t*, uint32_t, uint32_t, uint8_t*, uint8_t*);
void FUN_002431fc(uint8_t*, uint32_t, uint8_t*);
int32_t FUN_00243170(uint8_t*, uint8_t*, uint32_t);
extern uint32_t DAT_002301c0;
extern uint32_t DAT_002301c4;
extern "C" int32_t Auto_00230118(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00230118");
extern "C" int32_t Auto_00230118(uint8_t* arg0, uint8_t* arg1) {
uint8_t flag = 0;
uint8_t local[0x38];
int32_t r = FUN_0024648c((arg1 != 0) ? 1u : 0u, arg1, 0u, DAT_002301c0, arg0, &flag);
if (r != 0) {
    return (int32_t)(int8_t)flag;
}
FUN_002431fc(local, 10u, arg1);
*(uint16_t*)(local + 4) = 2;
for (;;) {
    if (arg0[0x22] == 5) return 1;
    if (FUN_00243170(local, (uint8_t*)(DAT_002301c4 - 0x90), 0xd0u) == 0) {
        if (arg0[0x22] == 5) return 1;
        return 0;
    }
}
}
