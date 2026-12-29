// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *DAT_004020cc;
extern uint32_t DAT_004020d0;
extern "C" uint32_t Auto_00402064(uint32_t arg0) __asm__("Auto_00402064");
extern "C" uint32_t Auto_00402064(uint32_t arg0) {
uint32_t i;
for (i = 0; i < 4; i++) {
    uint32_t entry = DAT_004020cc[i];
    if (entry != 0) {
        uint32_t val = *(uint32_t *)(DAT_004020d0 + entry);
        if (val == arg0) {
            return i;
        }
        if (val == 0) {
            *(uint32_t *)(entry + 0x5018) = arg0;
            return i;
        }
    }
}
return 0;
}
