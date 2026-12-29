// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0048ce5c(void* arg0, uint32_t arg1);
uint32_t FUN_0048cf94(void* arg0, uint32_t arg1);
uint32_t FUN_002eaaec(void* arg0, uint32_t arg1, uint32_t arg2, float arg3, float arg4);
extern float DAT_002dfa80;
extern float DAT_002dfa84;
extern "C" void Auto_002dfa00(void* arg0, int32_t arg1) __asm__("Auto_002dfa00");
extern "C" void Auto_002dfa00(void* arg0, int32_t arg1) {
uint8_t* p = (uint8_t*)arg0;
void* obj = (void*)(*(uint32_t*)((uint8_t*)(*(uint32_t*)p) + 0x0c));
uint32_t r7 = FUN_0048ce5c(obj, 2);
uint32_t idx = FUN_0048cf94(obj, r7);
if (r7 > 5) return;
void* entry = (void*)(*(uint32_t*)(p + 4 + idx * 32 + (uint32_t)arg1 * 4));
if (entry == 0) return;
*(uint32_t*)(p + 0x248) = 0;
if (FUN_002eaaec(entry, 0, 3, DAT_002dfa84, DAT_002dfa80) == 0) return;
*(uint8_t*)(p + 0x244) = (uint8_t)arg1;
*(uint8_t*)(p + 0x245) = (uint8_t)r7;
*(uint8_t*)(p + 0x246) = (uint8_t)idx;
}
