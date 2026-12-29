// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_004a6990(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_004a6990");
extern "C" int32_t Auto_004a6990(void* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t idx = arg2;
if (idx == 0 || idx > 5) idx = 1;
uint8_t* slot = (uint8_t*)arg0 + idx * 4;
uint32_t count = *(uint32_t*)(slot + 0x24);
if (arg1 >= (count >> 1)) return 0;
uint16_t* table = *(uint16_t**)(slot + 0x10);
return table[arg1] != 0 ? 1 : 0;
}
