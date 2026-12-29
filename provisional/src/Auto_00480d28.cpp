// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00480da8;
extern uint32_t DAT_00480dac;
extern uint32_t DAT_00480db0;
extern uint32_t DAT_00480db4;
extern uint32_t DAT_00480db8;
extern uint32_t FUN_00543010(uint32_t arg0);
extern void FUN_001824ac(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" bool Auto_00480d28(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00480d28");
extern "C" bool Auto_00480d28(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t table = DAT_00480da8;
uint32_t entry_addr;
if (*(uint8_t*)(uintptr_t)DAT_00480dac == 0) {
    entry_addr = table + 0xC;
} else {
    uint32_t v = FUN_00543010(*(uint32_t*)(uintptr_t)DAT_00480db0);
    if (v == 0) {
        entry_addr = table + 0xC;
    } else {
        uint32_t base2 = *(uint32_t*)(uintptr_t)(table + 8);
        entry_addr = base2 + v * 4;
    }
}
uint32_t entry = *(uint32_t*)(uintptr_t)entry_addr;
uint32_t val = *(uint32_t*)((uint8_t*)arg0 + 0x58);
uint32_t masked = (val << 10) >> 10;
if (masked == 0) {
    FUN_001824ac(DAT_00480db8, 0xD3, DAT_00480db4, 0);
    val = 0;
}
return entry == val;
}
