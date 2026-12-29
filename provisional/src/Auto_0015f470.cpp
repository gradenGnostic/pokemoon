// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0031ef08(void*, uint32_t);
extern "C" int32_t Auto_0015f470(void* arg0, void* arg1) __asm__("Auto_0015f470");
extern "C" int32_t Auto_0015f470(void* arg0, void* arg1) {
uint8_t count = *(const uint8_t*)((const uint8_t*)arg0 + 0x18);
if (count == 0) return 0;
for (uint8_t i = 0; i < count; ++i) {
    if (FUN_0031ef08(arg0, i) == arg1) return i;
}
return count;
}
