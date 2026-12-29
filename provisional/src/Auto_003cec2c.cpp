// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00407180(void*, uint32_t*, uint32_t*, int32_t, uint8_t*, uint16_t*);
int32_t FUN_00407a9c(void*);
void FUN_002fe954(void*, int32_t, int32_t, int32_t);
extern "C" int32_t Auto_003cec2c(int32_t arg0) __asm__("Auto_003cec2c");
extern "C" int32_t Auto_003cec2c(int32_t arg0) {
uint8_t* self = (uint8_t*)(uintptr_t)arg0;
uint32_t v8 = 0;
uint32_t vC = 0;
uint32_t v10 = 0;
uint8_t v14 = 0;
uint16_t v16 = 0;
int32_t ok = FUN_00407180(*(void**)(self + 8), &v8, &vC, 8, &v14, &v16);
if (ok == 0) return 0;
if (v16 != 8) return 0;
uint32_t idx = (uint32_t)v14 - 0x28u;
if (idx < 0x0eu) {
    if (idx != 9u && idx != 11u) {
        int32_t cur = FUN_00407a9c(*(void**)(self + 8));
        if (cur == (int32_t)v8) return 0;
    }
}
int32_t off = *(int32_t*)(self + 0x0c);
if (off != 0) {
    uint8_t byte = v14;
    int32_t cur = 0;
    bool found = false;
    while (true) {
        if (*(self + cur + 0x10) == byte) { found = true; break; }
        if (*(self + cur + 0x11) == byte) { found = true; break; }
        cur += 2;
        if (cur >= 14) break;
    }
    if (found) return 0;
}
if (*(uint32_t*)self >= 8) {
    FUN_002fe954(self + 0x10, 0x0e, 0, 0);
}
uint8_t* nodeBlock = self + 0x10030u;
uint32_t cap = *(uint32_t*)(nodeBlock + 8);
uint32_t curIdx = *(uint32_t*)(nodeBlock + 12);
void* sentinel = *(void**)nodeBlock;
void* arr = *(void**)(nodeBlock + 4);
uint8_t* freeNode = 0;
if (cap != 0 && arr != 0) {
    uint32_t checked = 0;
    uint32_t i = curIdx;
    while (checked < cap) {
        if (*((uint8_t*)arr + 24 + 28 * i) == 0) {
            uint32_t nextIdx = i + 1;
            if (nextIdx >= cap) nextIdx = 0;
            *(uint32_t*)(nodeBlock + 12) = nextIdx;
            freeNode = (uint8_t*)arr + 28 * i;
            break;
        }
        i++;
        if (i >= cap) i = 0;
        checked++;
    }
}
if (freeNode == 0) return 0;
*(freeNode + 0x18) = 1;
*(uint32_t*)(freeNode + 8) = v8;
*(uint32_t*)(freeNode + 0x0c) = vC;
*(uint32_t*)(freeNode + 0x10) = v10;
*(uint32_t*)(freeNode + 0x14) = v14;
*(void**)(freeNode + 4) = sentinel;
void* oldFirst = *(void**)sentinel;
*(void**)freeNode = oldFirst;
if (oldFirst != 0) *(void**)((uint8_t*)oldFirst + 4) = freeNode;
*(void**)sentinel = freeNode;
uint32_t count = *(uint32_t*)(nodeBlock + 0x10);
count++;
*(uint32_t*)(nodeBlock + 0x10) = count;
return (int32_t)count;
}
