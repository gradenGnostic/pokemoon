// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t Auto_004759e8(uint32_t* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_004759e8");
extern "C" uint8_t Auto_004759e8(uint32_t* arg0, uint8_t* arg1, int32_t arg2) {
typedef __UINTPTR_TYPE__ uptr;
uint8_t mode = arg1[0];
uint32_t sel;
if (mode == 1) {
    __builtin_memcpy(&sel, (uint8_t *)arg0 + 4, 4);
} else {
    __builtin_memcpy(&sel, (uint8_t *)arg0 + 0, 4);
}
uint8_t *base = (uint8_t *)arg0 + sel * 4;
uint32_t nodeRaw;
__builtin_memcpy(&nodeRaw, base + 0x10, 4);
uint8_t *node = (uint8_t *)(uptr)nodeRaw;
uint32_t off30, count, off38;
__builtin_memcpy(&off30, node + 0x30, 4);
__builtin_memcpy(&count, node + 0x34, 4);
__builtin_memcpy(&off38, node + 0x38, 4);
uint8_t *entries = node + off30;
uint8_t *dataBase = node + off38;
if (count == 0) return 0;
int32_t found = -1;
for (uint32_t i = 0; i < count; i++) {
    uint32_t w1;
    __builtin_memcpy(&w1, entries + i * 8 + 4, 4);
    uint32_t v16 = (uint16_t)w1;
    bool accept = false;
    if (v16 <= 0x0E) accept = true;
    else if (v16 >= 0x10 && v16 <= 0x6E) accept = true;
    else if (v16 >= 0x70 && v16 <= 0x72) accept = true;
    else if (v16 >= 0x78 && v16 <= 0x87) accept = true;
    if (!accept) continue;
    found++;
    if (found != arg2) continue;
    uint32_t entryOff;
    __builtin_memcpy(&entryOff, entries + i * 8, 4);
    uint32_t ptrVal = (uint32_t)((uptr)dataBase + (uptr)entryOff);
    __builtin_memcpy(arg1 + 4, &ptrVal, 4);
    uint8_t lo = (uint8_t)(w1 & 0xFFu);
    uint8_t hi = (uint8_t)((w1 >> 16) & 0xFFu);
    arg1[2] = lo;
    arg1[3] = hi;
    if (lo >= 0x78) {
        uint8_t cat = arg1[1];
        arg1[2] = (uint8_t)(lo - 0x78);
        arg1[3] = (uint8_t)(hi - 0x78);
        if (cat == 4) return 1;
        return 0;
    } else if (lo >= 0x70) {
        uint8_t cat = arg1[1];
        arg1[2] = (uint8_t)(lo - 0x70);
        arg1[3] = (uint8_t)(hi - 0x70);
        if (cat == 3) return 1;
        return 0;
    } else if (lo >= 0x10) {
        uint8_t cat = arg1[1];
        arg1[2] = (uint8_t)(lo - 0x10);
        arg1[3] = (uint8_t)(hi - 0x10);
        if (cat == 2) return 1;
        return 0;
    } else {
        if (arg1[1] == 1) return 1;
        return 0;
    }
}
return 0;
}
