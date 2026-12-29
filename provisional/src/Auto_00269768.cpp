// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00175df8(void* a0);
extern void FUN_004786fc(void* a0, void* a1);
extern void FUN_00277570(uint8_t* a0, uint32_t a1, const void* a2);
extern uint8_t DAT_002697e4[];
extern "C" void Auto_00269768(uint8_t* arg0) __asm__("Auto_00269768");
extern "C" void Auto_00269768(uint8_t* arg0) {
uint8_t buf[36];
uint8_t tmp[8];
FUN_00175df8(buf);
*(uint32_t*)tmp = *(uint32_t*)buf;
*(uint32_t*)(tmp + 4) = *(uint32_t*)(buf + 4);
FUN_004786fc(buf, tmp);
FUN_00277570(arg0, 0x14, DAT_002697e4);
arg0[0x13] = 0;
}
