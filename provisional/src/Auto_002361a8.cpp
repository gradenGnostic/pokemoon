// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00236264;
extern int32_t FUN_00479d24(void*, void*, void*);
extern "C" bool Auto_002361a8(void* arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_002361a8");
extern "C" bool Auto_002361a8(void* arg0, uint8_t* arg1, uint8_t* arg2) {
uint8_t buf[0x24];
*(void**)buf = DAT_00236264;
*(uint32_t*)(buf + 4) = 0;
*(uint8_t*)(buf + 5) = 2;
*(uint32_t*)(buf + 8) = 0;
void* base = *(void**)((uint8_t*)arg0 + 0xc);
base = (uint8_t*)base + 0x78;
if (!FUN_00479d24(base, arg1, buf)) return false;
if (*(uint32_t*)(arg1 + 8) == *(uint32_t*)(buf + 8)) {
    if (*(uint16_t*)(arg1 + 6) == *(uint16_t*)(buf + 6)) return false;
}
if (arg2 == 0) return true;
if (*(uint32_t*)(arg2 + 8) != *(uint32_t*)(buf + 8)) return false;
if (*(uint16_t*)(arg2 + 6) != *(uint16_t*)(buf + 6)) return false;
return true;
}
