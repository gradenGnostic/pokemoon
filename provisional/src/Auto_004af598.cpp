// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00451654(void* arg0, void* arg1);
extern "C" void Auto_004af598(void* arg0, void* arg1) __asm__("Auto_004af598");
extern "C" void Auto_004af598(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)arg0 - 0xCC;
uint8_t* vobj = *(uint8_t**)base;
int32_t (*vfn)(void*) = *(int32_t (**)(void*))(vobj + 0x20);
if (vfn(base) != 0) return;
if (*(base + 0xE4) == 0) return;
int32_t res = FUN_00451654(base, arg1);
if (res == 0) return;
uint8_t* slot = *(uint8_t**)(base + 0xD0);
if (slot == 0) return;
*(int32_t*)(slot + 4) = 6;
*(int32_t*)(slot + 8) = res;
}
