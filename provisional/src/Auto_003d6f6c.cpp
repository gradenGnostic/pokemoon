// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108a70(void* arg0, uint32_t arg1);
void FUN_00301828(uint32_t arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4);
extern void* DAT_003d7020;
extern "C" uint32_t Auto_003d6f6c(void* arg0, void* arg1) __asm__("Auto_003d6f6c");
extern "C" uint32_t Auto_003d6f6c(void* arg0, void* arg1) {
FUN_00108a70((uint8_t*)arg0 + 0x2E, 0x20);
uint8_t* start = *(uint8_t**)arg1;
uint8_t* end = *(uint8_t**)((uint8_t*)arg1 + 4);
uint16_t len = (uint16_t)(end - start);
*(uint16_t*)((uint8_t*)arg0 + 0x2C) = len;
if (len > 0x20) {
} else if ((int16_t)len > 0) {
    int32_t i = 0;
    do {
        uint8_t* s = *(uint8_t**)arg1;
        uint8_t* e = *(uint8_t**)((uint8_t*)arg1 + 4);
        uint32_t curLen = (uint32_t)(e - s);
        if (curLen <= (uint32_t)i) {
            FUN_00301828(9, DAT_003d7020, DAT_003d7020, (uint32_t)i, curLen);
        }
        uint8_t* src = *(uint8_t**)arg1;
        *((uint8_t*)arg0 + 0x2E + i) = src[i];
        i = i + 1;
    } while ((int32_t)(uint16_t)(*(uint16_t*)((uint8_t*)arg0 + 0x2C)) > i);
}
*((uint8_t*)arg0 + 0x54) = 1;
return 1;
}
