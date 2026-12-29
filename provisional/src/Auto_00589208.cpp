// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_479690(void* arg0, uint32_t arg1);
void sub_17C498(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00589208(void* arg0, void* arg1) __asm__("Auto_00589208");
extern "C" uint32_t Auto_00589208(void* arg0, void* arg1) {
uint8_t* vt = *(uint8_t**)arg0;
uint32_t (*vfn)(void*) = *(uint32_t (**)(void*))(vt + 0x128);
if (vfn(arg0) == 0) return 1;
uint8_t* v = *(uint8_t**)((uint8_t*)arg1 + 0x74);
if (v == 0) v = *(uint8_t**)((uint8_t*)arg0 + 8);
if (v == 0) return 0;
uint8_t* found = (uint8_t*)sub_479690(v, (uint32_t)0x73);
if (found == 0) return 0;
sub_17C498(arg1, found, *(uint32_t*)(found + 0x78));
return 1;
}
