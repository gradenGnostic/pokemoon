// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_0032c240(uint32_t* arg0);
uint32_t* FUN_00325340(uint32_t* arg0);
void FUN_00100050(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t DAT_0032f798;
extern uint32_t DAT_0032f79c;
extern uint32_t DAT_0032f7a0;
extern "C" uint32_t* Auto_0032f708(uint32_t* arg0) __asm__("Auto_0032f708");
extern "C" uint32_t* Auto_0032f708(uint32_t* arg0) {
uint8_t* p = (uint8_t*)FUN_0032c240(arg0);
*(uint32_t*)p = DAT_0032f798;
p += 8;
*(uint32_t*)p = DAT_0032f798 + 0x20u;
p += 0x24;
p = (uint8_t*)FUN_00325340((uint32_t*)p);
*(uint32_t*)(p - 0x2Cu) = DAT_0032f79c;
*(uint32_t*)(p - 0x24u) = DAT_0032f79c + 0x20u;
*(uint32_t*)p = DAT_0032f79c + 0x34u;
p += 0xC4u;
FUN_00100050((void*)p, DAT_0032f7a0, 0x10u, 4u);
{
    uint32_t i;
    for (i = 0; i < 16u; ++i) {
        ((float*)p)[i] = 0.0f;
    }
}
return (uint32_t*)(p - 0xF0u);
}
