// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*fn_v1_t)(void*);
extern void* FUN_00232050(void);
extern uint32_t FUN_0017c3e4(void*);
extern uint32_t FUN_001e1aac(void*, void*);
extern "C" uint32_t Auto_0017c144(uint8_t* arg0) __asm__("Auto_0017c144");
extern "C" uint32_t Auto_0017c144(uint8_t* arg0) {
uint8_t* base; void* ctx; void* tmp; uintptr_t fn; tmp = FUN_00232050(); base = (uint8_t*)((tmp != 0) ? *(uint8_t**)((uint8_t*)tmp + 0x0C) : (uint8_t*)0); ctx = (void*)(base + 0x50); fn = *(uintptr_t*)(*(uintptr_t*)ctx + 8); ((fn_v1_t)fn)(ctx); if (FUN_0017c3e4(arg0) != 0) { void* g = FUN_00232050(); uint32_t r = FUN_001e1aac(*(void**)((uint8_t*)g + 0x10), arg0); *(uint32_t*)(arg0 + 0x44) = r; fn = *(uintptr_t*)(*(uintptr_t*)ctx + 0x0C); ((fn_v1_t)fn)(ctx); return 1; } fn = *(uintptr_t*)(*(uintptr_t*)ctx + 0x0C); ((fn_v1_t)fn)(ctx); return 0;
}
