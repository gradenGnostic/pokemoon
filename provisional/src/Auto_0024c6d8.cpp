// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0024afc0(void** arg0, void* arg1);
void f_00555eec(void** arg0, void* arg1);
void f_00555e3c(void* arg0, void* arg1, void* arg2);
uint32_t f_0024e3d4(void* arg0, uint32_t arg1);
uint32_t f_0024dba8(void* arg0);
extern "C" uint32_t Auto_0024c6d8(void* arg0, void* arg1, void* arg2) __asm__("Auto_0024c6d8");
extern "C" uint32_t Auto_0024c6d8(void* arg0, void* arg1, void* arg2) {
void* local8 = 0;
void* localC = 0;
void* local4 = 0;
f_0024afc0(&local8, arg0);
if (local8 == 0) return 2;
f_00555eec(&localC, (uint8_t*)*(void**)arg2 + 8);
if (localC == 0) return 2;
local4 = local8;
f_00555e3c((uint8_t*)localC + 8, &local4, *(void**)((uint8_t*)arg0 + 0x14));
if (f_0024e3d4((uint8_t*)localC + 0x10, (uint32_t)*(uint8_t*)((uint8_t*)*(void**)arg0 + 0x0A)) == 0) return 2;
if (f_0024dba8((uint8_t*)localC + 0x10) == 0) return 2;
*(void**)arg1 = local8;
*(void**)arg0 = *(void**)((uint8_t*)*(void**)arg0 + 4);
return 0;
}
