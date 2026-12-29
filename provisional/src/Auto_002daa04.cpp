// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0048CF94(void*, uint32_t);
void* sub_002E0F48(void*, uint32_t);
extern uint8_t DAT_002DAAA8[];
extern uint8_t DAT_002DAAAC[];
extern "C" void* Auto_002daa04(void* arg0, uint32_t arg1) __asm__("Auto_002daa04");
extern "C" void* Auto_002daa04(void* arg0, uint32_t arg1) {
uint8_t* a0 = (uint8_t*)arg0;
uint8_t b = *(uint8_t*)(a0 + 0x28);
if (b != 6) {
    uint32_t r = sub_0048CF94(arg0, arg1);
    return sub_002E0F48(*(void**)(a0 + 8), r);
}
uint32_t v34 = *(uint32_t*)(a0 + 0x34);
uint32_t lo = v34 & 0xFF;
if (lo != 1 && lo != 2) {
    uint32_t r = sub_0048CF94(arg0, arg1);
    return sub_002E0F48(*(void**)(a0 + 8), r);
}
uint8_t* table;
if (v34 == 1) {
    table = DAT_002DAAAC;
} else {
    table = DAT_002DAAA8;
}
uint8_t idx = table[arg1 * 2];
void* p0;
if (idx < 4) {
    p0 = *(void**)(a0 + (uint32_t)idx * 4 + 8);
} else {
    p0 = 0;
}
return sub_002E0F48(p0, (uint32_t)table[arg1 * 2 + 1]);
}
