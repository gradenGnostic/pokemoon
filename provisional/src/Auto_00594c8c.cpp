// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00594d00;
extern uint32_t DAT_00594d04;
extern uint32_t DAT_00594d08;
void* FUN_00240a2c(void*, void*);
extern "C" uint32_t* Auto_00594c8c(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_00594c8c");
extern "C" uint32_t* Auto_00594c8c(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2) {
uint32_t* r4 = arg0;
uint32_t* r5 = arg2;
uint32_t* r6 = arg1;
if (r4 == r6) return r5;
uint32_t g7 = DAT_00594d00;
uint32_t g8 = DAT_00594d04;
uint32_t gsb = DAT_00594d08;
while (r4 != r6) {
    if (r5 != 0) {
        *r5 = g7;
        *(uint8_t*)((uint8_t*)r5 + 4) = *(uint8_t*)((uint8_t*)r4 + 4);
        *r5 = g8;
        *(uint8_t*)((uint8_t*)r5 + 5) = *(uint8_t*)((uint8_t*)r4 + 5);
        *(uint32_t*)((uint8_t*)r5 + 8) = *(uint32_t*)((uint8_t*)r4 + 8);
        void* r0 = FUN_00240a2c((uint8_t*)r5 + 12, (uint8_t*)r4 + 12);
        *(uint32_t*)((uint8_t*)r0 - 12) = gsb;
    }
    r4 = (uint32_t*)((uint8_t*)r4 + 0x2c);
    r5 = (uint32_t*)((uint8_t*)r5 + 0x2c);
}
return r5;
}
