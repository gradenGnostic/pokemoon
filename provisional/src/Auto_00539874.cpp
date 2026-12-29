// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_001466cc(uint32_t arg0, void* arg1, uint32_t arg2);
extern void FUN_001463c8(void* arg0, uint32_t arg1);
extern int32_t FUN_00100c78(const void* arg0, const void* arg1, uint32_t arg2);
extern void FUN_00146874(void* arg0);
extern "C" int32_t Auto_00539874(void* arg0, void* arg1) __asm__("Auto_00539874");
extern "C" int32_t Auto_00539874(void* arg0, void* arg1) {
if (arg0 == 0 && arg1 == 0) return 0;
if (arg0 == 0) return -1;
if (arg1 == 0) return 1;
uint8_t* l0 = *(uint8_t**)((uint8_t*)arg0 + 4);
uint8_t* l1 = *(uint8_t**)((uint8_t*)arg1 + 4);
uint32_t total0 = 0;
int32_t count0 = *(int32_t*)(l0 + 4);
uint8_t* arr0 = *(uint8_t**)(l0 + 0x0c);
for (int32_t i = 0; i < count0; i++) {
    uint8_t* e = *(uint8_t**)(arr0 + i * 4);
    if (*(uint32_t*)(e + 0x0c) != 0) total0 += *(uint32_t*)(e + 0x10);
}
uint32_t total1 = 0;
int32_t count1 = *(int32_t*)(l1 + 4);
uint8_t* arr1 = *(uint8_t**)(l1 + 0x0c);
for (int32_t i = 0; i < count1; i++) {
    uint8_t* e = *(uint8_t**)(arr1 + i * 4);
    if (*(uint32_t*)(e + 0x0c) != 0) total1 += *(uint32_t*)(e + 0x10);
}
int32_t diff = (int32_t)(total0 - total1);
if (diff != 0) return diff;
void* t0 = FUN_001466cc(0, l0, 0x20);
void* t1 = FUN_001466cc(0, l1, 0x20);
FUN_001463c8(t0, 0x20);
FUN_001463c8(t1, 0x20);
int32_t cmp = FUN_00100c78(*(void**)((uint8_t*)t0 + 0x10), *(void**)((uint8_t*)t1 + 0x10), total0);
if (t0 != 0) FUN_00146874(t0);
if (t1 != 0) FUN_00146874(t1);
return cmp;
}
