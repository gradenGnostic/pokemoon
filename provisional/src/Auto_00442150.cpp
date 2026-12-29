// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x441bac(void*);
void* FUN_0x4a7e00(void*, uint32_t, uint32_t*);
extern "C" int32_t Auto_00442150(void* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00442150");
extern "C" int32_t Auto_00442150(void* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
void* self = arg0;
FUN_0x441bac(self);
uint32_t count = 0;
void* arr = FUN_0x4a7e00(self, arg1, &count);
if (!arr) return 0;
if (count == 0u) return 0;
uint32_t total = 0;
for (uint32_t i = 0; i < count; ++i) {
uint32_t item = ((uint32_t*)arr)[i];
if ((item & 0x3FFu) == 0u) break;
if (arg2 != 0) {
if ((item >> 20) != 0u) continue;
}
total += (item >> 10) & 0x3FFu;
}
return (int32_t)total;
}
