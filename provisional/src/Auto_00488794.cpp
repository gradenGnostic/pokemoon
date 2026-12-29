// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00489da4(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00488794(void* arg0) __asm__("Auto_00488794");
extern "C" uint32_t Auto_00488794(void* arg0) {
uint32_t local = 0;
int32_t res = FUN_00489da4((uint8_t*)arg0 + 0x14, &local, 0x11u);
if (res != 0) return local & 1u;
return 0u;
}
