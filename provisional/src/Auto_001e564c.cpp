// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_001E5710;
extern void* DAT_001E5714;
extern void* DAT_001E5718;
uint32_t sub_00543010(void* arg0);
void* sub_00190A78(void* arg0, uint32_t arg1, uint32_t arg2);
void sub_001FBCD0(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_001e564c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001e564c");
extern "C" void Auto_001e564c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t p = *(uint32_t*)(self + 0x14);
if (p == 0) return;
uint32_t v2 = 0;
if (DAT_001E5710 != 0) v2 = sub_00543010(*(void**)DAT_001E5714);
void* r = sub_00190A78(DAT_001E5718, 1, v2);
uint32_t obj = 0;
if (r != 0) obj = *(uint32_t*)((uint8_t*)r + 0xC);
sub_001FBCD0((void*)(uintptr_t)(*(uint32_t*)((uint8_t*)(uintptr_t)obj + 0x90) + 0x94), 6, 1);
uint32_t v2b = 0;
if (DAT_001E5710 != 0) v2b = sub_00543010(*(void**)DAT_001E5714);
void* r2 = sub_00190A78(DAT_001E5718, 1, v2b);
uint32_t obj2 = 0;
if (r2 != 0) obj2 = *(uint32_t*)((uint8_t*)r2 + 0xC);
uint32_t target = *(uint32_t*)((uint8_t*)(uintptr_t)obj2 + 0x90);
uint32_t fn = *(uint32_t*)(*(uint32_t*)target + 0x14);
((void(*)(uint32_t,uint32_t)) (uintptr_t)fn)(target, (uint32_t)*(uint16_t*)(self + 0x1C));
uint32_t p2 = *(uint32_t*)(self + 0x14);
if (p2 != 0) {
    uint32_t fn2 = *(uint32_t*)(*(uint32_t*)p2 + 4);
    ((void(*)(uint32_t)) (uintptr_t)fn2)(p2);
}
*(uint32_t*)(self + 0x14) = 0;
*(uint16_t*)(self + 0x1C) = 0;
}
