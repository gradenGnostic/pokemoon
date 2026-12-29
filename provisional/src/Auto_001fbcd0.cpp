// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void* arg0);
int32_t FUN_001fc0b0(void* arg0, void* arg1);
extern "C" uint32_t Auto_001fbcd0(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_001fbcd0");
extern "C" uint32_t Auto_001fbcd0(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint8_t* arg3) {
uint8_t* obj = (uint8_t*)FUN_00232050(arg0);
uint8_t* base = 0;
if (obj != 0) {
    base = (uint8_t*)(uintptr_t)*(uint32_t*)(obj + 0xC);
}
uint8_t* subobj = (uint8_t*)((uintptr_t)base + 0x50);
uint32_t vptr = *(uint32_t*)subobj;
((void (*)(void*))(uintptr_t)*(uint32_t*)((uintptr_t)vptr + 8))((void*)subobj);

uint32_t key = (((uint32_t)arg2 | ((uint32_t)arg1 << 4)) & 0xFFu);
uint32_t key_store = key;
if (FUN_001fc0b0(arg0, &key_store) != 0) {
    uint8_t* begin = (uint8_t*)(uintptr_t)*(uint32_t*)(arg0 + 8);
    uint8_t* end = (uint8_t*)(uintptr_t)*(uint32_t*)(arg0 + 0xC);
    uint8_t* cur = begin;
    int32_t count = (int32_t)(((uint32_t)((uintptr_t)end - (uintptr_t)begin)) >> 3);
    if (count > 0) {
        uint8_t key8 = (uint8_t)key;
        do {
            int32_t mid = count >> 1;
            uint8_t* midp = cur + (mid * 8);
            uint8_t v = *midp;
            if (v < key8) {
                count = count - mid - 1;
                cur = midp + 8;
            } else {
                count = mid;
            }
        } while (count > 0);
    }
    uint8_t* found = cur;
    if (end != found) {
        if (*found > (uint8_t)key) {
            found = end;
        }
    }
    if (end != found) {
        uint8_t* next = found + 8;
        if (end != next) {
            uint32_t bytes = (uint32_t)((uintptr_t)end - (uintptr_t)next);
            for (uint32_t i = 0; i < bytes; i++) {
                found[i] = next[i];
            }
        }
        *(uint32_t*)(arg0 + 0xC) = (uint32_t)((uintptr_t)end - 8);
    }
    uint32_t vptr2 = *(uint32_t*)subobj;
    ((void (*)(void*))(uintptr_t)*(uint32_t*)((uintptr_t)vptr2 + 0xC))((void*)subobj);
    return 1u;
}
uint32_t vptr3 = *(uint32_t*)subobj;
((void (*)(void*))(uintptr_t)*(uint32_t*)((uintptr_t)vptr3 + 0xC))((void*)subobj);
return 0u;
}
