// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00100c78(const void* arg0, const void* arg1, uint32_t arg2);
extern "C" bool Auto_00466880(const void* arg0, const void* arg1) __asm__("Auto_00466880");
extern "C" bool Auto_00466880(const void* arg0, const void* arg1) {
const uint8_t* p0 = (const uint8_t*)arg0;
const uint8_t* p1 = (const uint8_t*)arg1;
bool r7 = FUN_00100c78(p1, p0 + 8, 8) == 0;
bool r6 = FUN_00100c78(p1 + 8, p0 + 0x10, 0x68) == 0;
bool r0 = FUN_00100c78(p1 + 0x70, p0 + 0x208, 0x30) == 0;
return r7 && r6 && r0;
}
