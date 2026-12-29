// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_001d986c;
void FUN_0027e624(void*);
uint32_t FUN_001d9878(void*, uint32_t*, uint32_t*, uint32_t, void*);
void FUN_00234408(void*, void*, uint32_t, uint32_t);
extern "C" uint32_t Auto_001d97ec(void* arg0, void* arg1, uint8_t* arg2) __asm__("Auto_001d97ec");
extern "C" uint32_t Auto_001d97ec(void* arg0, void* arg1, uint8_t* arg2) {
uint8_t st[0x7c]; *(void**)(st + 4) = PTR_001d986c; st[0x6c] = 0; FUN_0027e624(st + 4); { uint32_t* obj = (uint32_t*)arg1; *(uint32_t*)(st + 0x70) = obj[3] + obj[6]; *(uint32_t*)(st + 0x74) = obj[4]; FUN_001d9878(arg0, (uint32_t*)(st + 0x70), (uint32_t*)(st + 0x74), 1u, st + 4); } FUN_00234408(arg2, (void*)(st + 0x5c), 0x10u, 0xFFFFFFFFu); return 1;
}
