// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0024e0e8(uint32_t);
extern "C" uint32_t Auto_0024aae0(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0024aae0");
extern "C" uint32_t Auto_0024aae0(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3) {
uint32_t* a0 = (uint32_t*)arg0;
uint32_t* a1 = (uint32_t*)arg1;
uint32_t end = arg2 + (uint32_t)arg3;
uint32_t i = arg2;
if (i >= end) return 1;
while (1) {
uint16_t* arr = (uint16_t*)(uintptr_t)*a0;
uint16_t val = arr[i];
void* cur = (void*)(uintptr_t)*a1;
uint16_t target = *(uint16_t*)((uint8_t*)cur + 0xa);
if (val != target) {
void* p = FUN_0024e0e8(target);
if (!p) return 0;
uint16_t f2 = *(uint16_t*)((uint8_t*)p + 2);
if (f2 == 0) return 0;
if (val != f2) {
uint16_t f4 = *(uint16_t*)((uint8_t*)p + 4);
if (f4 == 0) return 0;
if (val != f4) {
uint16_t f6 = *(uint16_t*)((uint8_t*)p + 6);
if (f6 == 0) return 0;
if (val != f6) return 0;
}
}
}
uint32_t next = *(uint32_t*)((uint8_t*)cur + 0x4);
i++;
*a1 = next;
if (i >= end) return 1;
}
}
