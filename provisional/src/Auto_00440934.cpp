// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0x465d80(void*, void*);
void FUN_0x2fec20(void*, void*, uint32_t);
extern "C" uint32_t Auto_00440934(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00440934");
extern "C" uint32_t Auto_00440934(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t* countPtr = (uint32_t*)(self + 0x6408);
uint32_t limit = *countPtr;
void* key = arg1;
if (limit == 0u) return 0u;
uint32_t i = 0;
while (i < limit) {
if (i < *countPtr) {
uint8_t* elem = self + (i << 9);
uint32_t local[4];
local[0] = *(uint32_t*)(elem + 0x2c);
local[1] = arg3;
local[2] = *(uint32_t*)(elem + 0x30);
local[3] = *(uint32_t*)(elem + 0x34);
if (FUN_0x465d80(local, key)) {
uint32_t newCount = *countPtr - 1u;
uint32_t r7 = newCount;
if (i < r7) {
for (uint32_t j = i; j < r7; ++j) {
FUN_0x2fec20(self + (j << 9) + 8, self + ((j + 1) << 9) + 8, 0x200u);
}
}
*countPtr = newCount;
return 1u;
}
}
++i;
}
return 0u;
}
