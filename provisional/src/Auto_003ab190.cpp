// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0049fed0(void*);
extern uint32_t FUN_0049b950(void*, uint32_t);
extern void* FUN_0035c4a8(void*, uint32_t);
extern void FUN_002ad700(void*, void*);
extern void FUN_002ad6c8(void*);
extern uint32_t FUN_00486e90(void*, void*);
extern "C" uint32_t Auto_003ab190(void* arg0) __asm__("Auto_003ab190");
extern "C" uint32_t Auto_003ab190(void* arg0) {
uint32_t local[6];
if (*(void**)arg0 == 0) return 0xFFFFFFFFu;
uint32_t v0 = FUN_0049fed0(*(void**)((uint8_t*)arg0 + 0x10));
if (FUN_0049b950(*(void**)((uint8_t*)arg0 + 4), (uint32_t)(uint8_t)v0) != 2) return 0xFFFFFFFFu;
uint32_t v1 = FUN_0049fed0(*(void**)((uint8_t*)arg0 + 0x10));
void* obj = FUN_0035c4a8(*(void**)((uint8_t*)arg0 + 4), (uint32_t)(uint8_t)v1);
if (obj == 0) return 0xFFFFFFFFu;
FUN_002ad700(local, obj);
void* p = (void*)(uintptr_t)local[0];
if (p == 0) { FUN_002ad6c8(local); return 0xFFFFFFFFu; }
uint8_t* vt = *(uint8_t**)p;
uint32_t (*fn)(void*) = *(uint32_t (**)(void*))(vt + 0x14);
if (fn(p) == 0) { FUN_002ad6c8(local); return 0xFFFFFFFFu; }
if ((void*)(uintptr_t)local[0] == 0) { FUN_002ad6c8(local); return 0xFFFFFFFFu; }
if (FUN_00486e90((void*)(uintptr_t)local[0], &local[2]) == 0) { FUN_002ad6c8(local); return 0xFFFFFFFFu; }
uint32_t result = local[3];
FUN_002ad6c8(local);
return result;
}
