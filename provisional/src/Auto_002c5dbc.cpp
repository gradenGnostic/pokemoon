// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_002c6a18(void);
void FUN_002c6e14(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8);
extern uint32_t DAT_002c5e90;
extern uint32_t DAT_002c5e94;
extern "C" uint8_t* Auto_002c5dbc(uint8_t* arg0) __asm__("Auto_002c5dbc");
extern "C" uint8_t* Auto_002c5dbc(uint8_t* arg0) {
uint8_t* self; uint8_t* p; uint8_t* p5; uint32_t vret;
self = FUN_002c6a18();
*(uint32_t*)self = DAT_002c5e90;
*(uint32_t*)(self + 8) = 0;
*(uint32_t*)(self + 0xC) = 0;
FUN_002c6e14(self + 0x10, 0, 0, 8, 0, 0, 0, 0, 1);
*(uint32_t*)(self + 0x28) = 0;
*(uint32_t*)(self + 0x24) = DAT_002c5e94;
if (*(uint32_t*)(self + 8) != 0) {
    p = *(uint8_t**)(self + 0x10);
    if (p != 0) {
        *(uint32_t*)(self + 0x10) = 0;
    }
    p5 = *(uint8_t**)(*(uint8_t**)(self + 0xC) + 0xC);
    vret = ((uint32_t (*)(uint8_t*))(*(uint32_t*)(*(uint32_t*)self + 0x7C)))(self);
    FUN_002c6e14(self + 0x10, 0, *(uint32_t*)(p5 + 0x14), (uint32_t)*(uint16_t*)(p5 + 0x0A), (uint32_t)*(uint16_t*)(p5 + 0x12), (uint32_t)(uint16_t)vret, *(uint32_t*)(p5 + 4), 1, (uint32_t)*(uint16_t*)(p5 + 0x10));
}
return self;
}
