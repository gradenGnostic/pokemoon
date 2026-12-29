// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *sub_00476fe0(uint8_t *, uint32_t *);
extern "C" uint32_t* Auto_00476f98(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_00476f98");
extern "C" uint32_t* Auto_00476f98(uint8_t* arg0, uint32_t* arg1) {
uint32_t *cur = arg1;
uint32_t i;
for (i = 0; i < 8; i++) {
    if (arg0[0x164 + i] != 0) {
        cur = sub_00476fe0(arg0 + i * 44 + 4, cur);
    }
}
return cur;
}
