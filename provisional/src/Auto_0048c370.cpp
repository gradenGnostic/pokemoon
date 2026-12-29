// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float FUN_002772e8(uint32_t value);
extern uint8_t** PTR_0048c49c;
extern float FLOAT_0048c4a0;
extern uint32_t DAT_0048c4a4;
extern "C" uint32_t Auto_0048c370(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0048c370");
extern "C" uint32_t Auto_0048c370(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* base = 0;
__builtin_memcpy(&base, (uint8_t*)arg0 + 0x20, sizeof(base));
if (base == 0) {
    return 1;
}
uint8_t* matchSlot4 = 0;
uint8_t* matchEntry = 0;
for (int32_t i = 0; i < 0x20; i++) {
    uint8_t* slot = base + (uintptr_t)i * 0x40;
    uint8_t* slot4 = slot + 4;
    if (*(slot + 0x40) == 1) {
        uint32_t count = 0;
        __builtin_memcpy(&count, slot4 + 4, sizeof(count));
        if (count > 0) {
            uint8_t* entries = 0;
            __builtin_memcpy(&entries, slot4, sizeof(entries));
            for (uint32_t j = 0; j < count; j++) {
                uint8_t* entry = entries + (uintptr_t)j * 8;
                uint32_t val = 0;
                __builtin_memcpy(&val, entry, sizeof(val));
                if (val == (uint32_t)arg2) {
                    matchSlot4 = slot4;
                    matchEntry = entry;
                }
            }
        }
    }
}
if (matchEntry == 0 || *(matchEntry + 4) == 0) {
    return 1;
}
uint32_t arg0_1c = 0;
__builtin_memcpy(&arg0_1c, (uint8_t*)arg0 + 0x1c, sizeof(arg0_1c));
float s1 = 0;
float s18 = 0;
float s19 = 0;
uint32_t r7 = 0;
float s20 = 0;
float s16 = 0;
float s17 = 0;
__builtin_memcpy(&s18, matchSlot4 + 8, sizeof(s18));
__builtin_memcpy(&s19, matchSlot4 + 0x0c, sizeof(s19));
__builtin_memcpy(&r7, matchSlot4 + 0x10, sizeof(r7));
__builtin_memcpy(&s20, matchSlot4 + 0x14, sizeof(s20));
__builtin_memcpy(&s16, matchSlot4 + 0x18, sizeof(s16));
__builtin_memcpy(&s1, matchSlot4 + 0x1c, sizeof(s1));
__builtin_memcpy(&s17, matchSlot4 + 0x20, sizeof(s17));
uint8_t* ctx = *PTR_0048c49c;
uint32_t* cmd = 0;
__builtin_memcpy(&cmd, ctx + 0x2ac, sizeof(cmd));
float s0 = (float)arg0_1c * s1;
uint32_t v = (uint16_t)(uint32_t)s0;
float rv = FUN_002772e8(v);
s16 = s16 + rv * s17;
float c = FLOAT_0048c4a0;
uint32_t c2 = DAT_0048c4a4;
uint32_t tmp32 = 0x80000007u;
__builtin_memcpy(cmd, &tmp32, 4); cmd++;
__builtin_memcpy(cmd, &c2, 4); cmd++;
tmp32 = 0;
__builtin_memcpy(cmd, &tmp32, 4); cmd++;
float ratio = c / (c - s16);
__builtin_memcpy(cmd, &ratio, 4); cmd++;
__builtin_memcpy(cmd, &s16, 4); cmd++;
__builtin_memcpy(cmd, &s20, 4); cmd++;
tmp32 = 0x80000008u;
__builtin_memcpy(cmd, &tmp32, 4); cmd++;
__builtin_memcpy(cmd, &c2, 4); cmd++;
tmp32 = 0x3f800000u;
__builtin_memcpy(cmd, &tmp32, 4); cmd++;
__builtin_memcpy(cmd, &r7, 4); cmd++;
__builtin_memcpy(cmd, &s19, 4); cmd++;
__builtin_memcpy(cmd, &s18, 4); cmd++;
__builtin_memcpy(ctx + 0x2ac, &cmd, sizeof(cmd));
return 0;
}
