// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00175544(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern uint32_t DAT_00174e54;
extern uint16_t DAT_00174e58;
extern "C" uint32_t* Auto_00174dc8(uint32_t* arg0, int32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00174dc8");
extern "C" uint32_t* Auto_00174dc8(uint32_t* arg0, int32_t arg1, int32_t arg2, uint32_t arg3) {
uint32_t end = ((uint32_t)arg1 + (uint32_t)arg2) & ~3u;
uint32_t start = ((uint32_t)arg1 + 3u) & ~3u;
if (end < start) {
    return (uint32_t*)0;
}
uint32_t size = end - start;
if (size < 0x14u) {
    return (uint32_t*)0;
}
uint8_t* self = (uint8_t*)arg0;
FUN_00175544(arg0, DAT_00174e54, start, end, arg3);
*(uint16_t*)(self + 0x34) = 0;
*(uint16_t*)(self + 0x36) = 0;
uint8_t* p = *(uint8_t**)(self + 0x18);
uint32_t avail = (uint32_t)((uintptr_t)*(uint8_t**)(self + 0x1c) - (uintptr_t)p);
*(uint16_t*)p = DAT_00174e58;
*(uint16_t*)(p + 2) = 0;
*(uint32_t*)(p + 4) = avail - 0x10u;
*(uint32_t*)(p + 8) = 0;
*(uint32_t*)(p + 0xc) = 0;
*(uint8_t**)(self + 0x24) = p;
*(uint8_t**)(self + 0x28) = p;
*(uint32_t*)(self + 0x2c) = 0;
*(uint32_t*)(self + 0x30) = 0;
return arg0;
}
