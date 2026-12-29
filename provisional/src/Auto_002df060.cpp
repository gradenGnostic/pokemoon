// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0048cd70(void* arg0, uint32_t arg1);
void FUN_002d97e8(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_002d9440(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_002df060(void* arg0) __asm__("Auto_002df060");
extern "C" void Auto_002df060(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
if (*(uint8_t*)(p + 4) != 0) return;
void* base = (void*)(*(uint32_t*)p);
*(uint8_t*)(p + 5) = (uint8_t)FUN_0048cd70(base, *(uint32_t*)(p + 0x0c));
*(uint8_t*)(p + 6) = (uint8_t)FUN_0048cd70(base, *(uint32_t*)(p + 0x10));
FUN_002d97e8(base, *(uint32_t*)(p + 0x0c), 0);
FUN_002d97e8(base, *(uint32_t*)(p + 0x10), 0);
FUN_002d9440(base, 5, 4);
FUN_002d97e8(base, *(uint32_t*)(p + 8), 1);
*(uint8_t*)(p + 4) = 1;
}
