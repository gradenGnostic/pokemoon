// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_FUN_00411B6C_slotbase[];
extern uint32_t g_FUN_00411B6C_flag;
extern uint32_t FUN_0035be88(uint32_t,uint32_t,uint32_t,uint32_t);
extern void FUN_0033f38c(uint32_t,uint8_t*);
extern uint32_t FUN_0049721c(uint32_t,uint32_t);
extern uint32_t FUN_00496d88(uint32_t,uint32_t);
extern void FUN_00497b78(uint8_t*,uint32_t,uint32_t*);
extern void FUN_0033fcc0(uint32_t,uint8_t*);
extern uint32_t FUN_00497524(uint32_t,uint32_t);
extern void FUN_0035eb44(uint32_t);
extern "C" uint32_t Auto_00411b6c(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00411b6c");
extern "C" uint32_t Auto_00411b6c(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* base = g_FUN_00411B6C_slotbase;
uint8_t* slot = 0;
if (base[0x18] == 0) {
    slot = base;
} else if (base[0x34] == 0) {
    slot = base + 0x1c;
} else {
    return FUN_0035be88(0, 0, 0, 0);
}
if (slot == 0) {
    return FUN_0035be88(0, 0, 0, 0);
}
*(uint32_t*)(slot + 4) = arg0;
slot[0x18] = 1;
*(uint32_t*)(slot + 8) = arg1;
*(uint32_t*)(slot + 0) = arg2;
*(uint32_t*)(slot + 0x14) = 0;
for (;;) {
    uint32_t state = *(uint32_t*)(slot + 0x14);
    if (state == 0) {
        uint8_t buf[0x40];
        *(uint32_t*)(buf + 0x00) = 0;
        *(uint32_t*)(buf + 0x04) = 0xFFFFFFFFu;
        *(uint8_t*)(buf + 0x18) = 0;
        *(uint8_t*)(buf + 0x08) = 0x10;
        *(uint32_t*)(buf + 0x0C) = 0;
        *(uint8_t*)(buf + 0x10) = 0xFF;
        *(uint32_t*)(buf + 0x14) = 0;
        *(uint8_t*)(buf + 0x19) = 0;
        *(uint8_t*)(buf + 0x1A) = 1;
        *(uint32_t*)(buf + 0x1C) = 0;
        *(uint32_t*)(buf + 0x20) = 0;
        *(uint32_t*)(buf + 0x24) = 0;
        *(uint32_t*)(buf + 0x28) = 0;
        *(uint32_t*)(buf + 0x04) = *(uint32_t*)(slot + 0);
        *(uint32_t*)(buf + 0x0C) = *(uint32_t*)(slot + 8);
        {
            uint32_t obj = *(uint32_t*)(slot + 8);
            uint32_t (*fn)(uint32_t) = *(uint32_t (**)(uint32_t))(*(uint32_t*)obj + 0x34);
            *(uint32_t*)(buf + 0x14) = fn(obj);
        }
        FUN_0033f38c(*(uint32_t*)(slot + 4), buf);
        *(uint32_t*)(slot + 0x14) = state + 1;
        FUN_0035eb44(1);
        continue;
    } else if (state == 1) {
        if (FUN_0049721c(*(uint32_t*)(slot + 4), *(uint32_t*)(slot + 0)) == 0) {
            FUN_0035eb44(1);
            continue;
        }
        {
            uint32_t local3c = 0;
            uint8_t tmp[0x40];
            uint32_t v = FUN_00496d88(*(uint32_t*)(slot + 4), *(uint32_t*)(slot + 0));
            FUN_00497b78(tmp, v, &local3c);
            {
                uint8_t buf[0x40];
                *(uint32_t*)(buf + 0x00) = 0;
                *(uint32_t*)(buf + 0x04) = 0xFFFFFFFFu;
                *(uint32_t*)(buf + 0x08) = 0xFFFFFFFFu;
                *(uint8_t*)(buf + 0x0C) = 0xFF;
                *(uint8_t*)(buf + 0x0D) = 0x10;
                *(uint32_t*)(buf + 0x10) = 0;
                *(uint32_t*)(buf + 0x14) = 0;
                *(uint32_t*)(buf + 0x18) = 0;
                *(uint32_t*)(buf + 0x1C) = 0;
                *(uint32_t*)(buf + 0x20) = 4;
                *(uint32_t*)(buf + 0x24) = 0;
                *(uint32_t*)(buf + 0x28) = 0;
                *(uint8_t*)(buf + 0x2C) = 0;
                *(uint32_t*)(buf + 0x30) = 0;
                *(uint32_t*)(buf + 0x34) = 0;
                *(uint32_t*)(buf + 0x38) = 0;
                *(uint32_t*)(buf + 0x10) = (uint32_t)(uintptr_t)(slot + 0x0C);
                *(uint32_t*)(buf + 0x04) = *(uint32_t*)(slot + 0);
                *(uint32_t*)(buf + 0x08) = local3c - 2;
                *(uint32_t*)(buf + 0x1C) = *(uint32_t*)(slot + 8);
                {
                    uint32_t obj = *(uint32_t*)(slot + 8);
                    uint32_t (*fn)(uint32_t) = *(uint32_t (**)(uint32_t))(*(uint32_t*)obj + 0x34);
                    *(uint32_t*)(buf + 0x24) = fn(obj);
                    *(uint32_t*)(buf + 0x28) = 0;
                }
                FUN_0033fcc0(*(uint32_t*)(slot + 4), buf);
                *(uint32_t*)(buf + 0x00) = 0;
                *(uint32_t*)(buf + 0x04) = 0xFFFFFFFFu;
                *(uint32_t*)(buf + 0x08) = 0xFFFFFFFFu;
                *(uint8_t*)(buf + 0x0C) = 0xFF;
                *(uint8_t*)(buf + 0x0D) = 0x10;
                *(uint32_t*)(buf + 0x10) = 0;
                *(uint32_t*)(buf + 0x14) = 0;
                *(uint32_t*)(buf + 0x18) = 0;
                *(uint32_t*)(buf + 0x1C) = 0;
                *(uint32_t*)(buf + 0x20) = 4;
                *(uint32_t*)(buf + 0x24) = 0;
                *(uint32_t*)(buf + 0x28) = 0;
                *(uint8_t*)(buf + 0x2C) = 0;
                *(uint32_t*)(buf + 0x30) = 0;
                *(uint32_t*)(buf + 0x34) = 0;
                *(uint32_t*)(buf + 0x38) = 0;
                *(uint32_t*)(buf + 0x10) = (uint32_t)(uintptr_t)(slot + 0x10);
                *(uint32_t*)(buf + 0x04) = *(uint32_t*)(slot + 0);
                *(uint32_t*)(buf + 0x08) = local3c - 1;
                *(uint32_t*)(buf + 0x1C) = *(uint32_t*)(slot + 8);
                {
                    uint32_t obj = *(uint32_t*)(slot + 8);
                    uint32_t (*fn)(uint32_t) = *(uint32_t (**)(uint32_t))(*(uint32_t*)obj + 0x34);
                    *(uint32_t*)(buf + 0x24) = fn(obj);
                    *(uint32_t*)(buf + 0x28) = 0;
                }
                FUN_0033fcc0(*(uint32_t*)(slot + 4), buf);
            }
        }
        *(uint32_t*)(slot + 0x14) = state + 1;
        FUN_0035eb44(1);
        continue;
    } else if (state == 2) {
        if (FUN_00497524(*(uint32_t*)(slot + 4), (uint32_t)(uintptr_t)(slot + 0x0C)) == 0) {
            FUN_0035eb44(1);
            continue;
        }
        if (FUN_00497524(*(uint32_t*)(slot + 4), (uint32_t)(uintptr_t)(slot + 0x10)) == 0) {
            FUN_0035eb44(1);
            continue;
        }
        *(uint32_t*)(slot + 0x14) = state + 1;
        g_FUN_00411B6C_flag = 0;
        return (uint32_t)(uintptr_t)&g_FUN_00411B6C_flag;
    } else if (state == 3) {
        g_FUN_00411B6C_flag = 0;
        return (uint32_t)(uintptr_t)&g_FUN_00411B6C_flag;
    } else {
        FUN_0035eb44(1);
        continue;
    }
}
}
