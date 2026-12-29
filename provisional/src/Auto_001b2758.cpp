// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001b2818(void*);
void FUN_001b2580(void*, int32_t);
void FUN_00233734(void*, int32_t*);
extern "C" int32_t Auto_001b2758(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_001b2758");
extern "C" int32_t Auto_001b2758(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t* base = (uint8_t*)arg0;
int32_t count = 0;
if (*(uint32_t*)(base + 4) != 0) {
    FUN_001b2818(arg0);
    FUN_001b2580(arg0, 1);
} else {
    int32_t value = 0;
    FUN_00233734(base + 8, &value);
}
while (*(uint32_t*)(base + 0x10) != 0) {
    ++count;
    FUN_001b2580(arg0, 0);
}
return count;
}
