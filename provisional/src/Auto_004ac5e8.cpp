// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t FUN_004ac654_table[8];
extern "C" int32_t Auto_004ac5e8(void* arg0, void* arg1, void* arg2) __asm__("Auto_004ac5e8");
extern "C" int32_t Auto_004ac5e8(void* arg0, void* arg1, void* arg2) {
uint8_t* base = (uint8_t*)arg0 - 0x80;
if (*(uint32_t*)((uint8_t*)arg0 + 8) == 0) return 0;
uint32_t table[8];
const uint32_t* src = FUN_004ac654_table;
table[0]=src[0]; table[1]=src[1]; table[2]=src[2]; table[3]=src[3];
table[4]=src[4]; table[5]=src[5]; table[6]=src[6]; table[7]=src[7];
uint8_t* info = *(uint8_t**)(base + 0xAC);
uint32_t idx = *(info + 0xE);
uint32_t first = table[idx * 2];
uint32_t second = table[idx * 2 + 1];
uint8_t* target = base + ((int32_t)second >> 1);
void (*fn)(void*, void*);
if ((second & 1) == 0) {
    fn = (void (*)(void*, void*))(uintptr_t)first;
} else {
    uint8_t* vptr = *(uint8_t**)target;
    fn = *(void (**)(void*, void*))(vptr + first);
}
fn(target, arg1);
return 1;
}
