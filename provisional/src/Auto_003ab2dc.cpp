// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0049fed0(void* arg0);
extern uint32_t FUN_0049b950(void* arg0, uint32_t arg1);
extern void* FUN_0035c4a8(void* arg0, uint32_t arg1);
extern void FUN_002ad700(void* arg0, void* arg1);
extern void FUN_002ad6c8(void* arg0);
extern uint32_t FUN_00486eac(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_003ab2dc(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_003ab2dc");
extern "C" uint32_t Auto_003ab2dc(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
void* local = (void*)0;
if (*(void**)arg0 == 0) return 0xFFFFFFFFu;
uint32_t v = FUN_0049fed0(*(void**)((uint8_t*)arg0 + 0x10));
if (FUN_0049b950(*(void**)((uint8_t*)arg0 + 4), v & 0xFFu) != 2u) return 0xFFFFFFFFu;
v = FUN_0049fed0(*(void**)((uint8_t*)arg0 + 0x10));
void* r = FUN_0035c4a8(*(void**)((uint8_t*)arg0 + 4), v & 0xFFu);
if (r == 0) return 0xFFFFFFFFu;
FUN_002ad700(&local, r);
if (*(void**)&local == 0) { FUN_002ad6c8(&local); return 0xFFFFFFFFu; }
uint32_t res = FUN_00486eac(*(void**)&local, 1u);
FUN_002ad6c8(&local);
return res;
}
