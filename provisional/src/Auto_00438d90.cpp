// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_00438d90(void* arg0, int32_t arg1) __asm__("_ZN8Savedata10ResortSave19IsBeansBottleGroundENS0_14PokeResortKindE");
extern "C" bool Auto_00438d90(void* arg0, int32_t arg1) {
uint8_t* p = (uint8_t*)arg0 + arg1;
const uint8_t* table = (const uint8_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x00438DC0;
if (table[(uintptr_t)p] == 0) return false;
return p[0x5669] != 0;
}
