// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_00187354;
void FUN_0027e624(void*);
void FUN_00187360(void*, void*, void*, int32_t, void*);
void FUN_00234408(void*, void*, int32_t, int32_t);
extern "C" uint32_t Auto_001872d4(void* arg0, void* arg1, void* arg2) __asm__("Auto_001872d4");
extern "C" uint32_t Auto_001872d4(void* arg0, void* arg1, void* arg2) {
uint8_t buf[0x80];
*(void**)(buf + 4) = g_00187354;
buf[0x6c] = 0;
FUN_0027e624(buf + 4);
uint32_t* p2 = (uint32_t*)arg1;
*(uint32_t*)(buf + 0x70) = p2[3] + p2[6];
*(uint32_t*)(buf + 0x74) = p2[4];
FUN_00187360(arg0, (void*)(buf + 0x70), (void*)(buf + 0x74), 1, (void*)(buf + 4));
FUN_00234408(arg2, (void*)(buf + 0x5c), 0x10, -1);
return 1;
}
